#pragma once

#include <cmath>
#include <cstdint>

namespace {

struct PolyStackOsc {
    static constexpr int MAX = 5;
    float ph[MAX] = {};
    float bodyPh = 0.f, fifthPh = 0.f;
    float drift[MAX] = {}, driftTarget[MAX] = {}, driftTimer[MAX] = {};
    uint32_t rng = 1;

    float rand01() { rng = rng * 1664525u + 1013904223u; return (rng >> 8) * (1.f / 16777216.f); }
    void seed(uint32_t s) {
        rng = s * 2654435761u + 12345u;
        for (int i = 0; i < MAX; i++) ph[i] = rand01();
        bodyPh = rand01(); fifthPh = rand01();
    }
    static float blep(float t, float dt) {
        if (t < dt) { t /= dt; return t + t - t * t - 1.f; }
        if (t > 1.f - dt) { t = (t - 1.f) / dt; return t * t + t + t + 1.f; }
        return 0.f;
    }

    void process(float basePhase, float inc, const int* iv, int n, float shape, float sat, float sr,
                 float& osc, float& sineBody, float& fifth) {
        float sum = 0.f;
        for (int i = 0; i < n; i++) {

            driftTimer[i] -= 1.f / sr;
            if (driftTimer[i] <= 0.f) { driftTarget[i] = rand01() * 2.f - 1.f; driftTimer[i] = 0.4f + rand01(); }
            drift[i] += (driftTarget[i] - drift[i]) * (1.5f / sr);
            float cents = drift[i] * 2.5f + (i == 0 ? 0.f : (i & 1 ? 4.f : -4.f));
            float ratio = std::exp2((iv[i] * 100.f + cents) / 1200.f);
            float dt = std::min(inc * ratio, 0.45f);
            float p = ph[i] + dt;
            p -= std::floor(p);
            ph[i] = p;
            float o = (2.f * p - 1.f - blep(p, dt)) * shape;
            float s = std::tanh(o * sat);
            sum += 0.72f * o + 0.28f * s;
        }
        osc = sum / (n > 0 ? n : 1);
        bodyPh += 0.5f * inc; bodyPh -= std::floor(bodyPh);
        fifthPh += 1.5f * inc; fifthPh -= std::floor(fifthPh);
        sineBody = std::sin(bodyPh * 2.f * float(M_PI));
        fifth = std::sin(fifthPh * 2.f * float(M_PI));
        (void)basePhase;
    }
};

}
