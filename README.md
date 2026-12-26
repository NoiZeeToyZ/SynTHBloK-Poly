# POLY

A free VCV Rack 2 module by **NoiZee ToyZ**, part of **[SynTHBloK](https://github.com/NoiZeeToyZ/SynTHBloK)**.

> **To use it, install SynTHBloK.** This repo shows the module's code, pictures and history. The module itself ships
> in SynTHBloK 2.4.3, the one free plugin with all 31 NoiZee ToyZ modules, so it never shows up twice in your rack.
> In VCV Rack: **Library**, search **SynTHBloK**, **Add**. Or download it from the [SynTHBloK releases](https://github.com/NoiZeeToyZ/SynTHBloK/releases).

<img src="images/Poly.png" height="380" alt="Poly in VCV Rack">

A polyphonic synth voice with up to eight notes, stacked saws, a filter, an envelope and a chorus.

## First patch

1. Patch a polyphonic pitch cable into **VOCT** and the matching gates into **GATE**. Rack's MIDI to CV module gives you both.
2. Patch **L** and **R** to your mixer.
3. Turn **UNISON** to stack intervals on each note, and press **MODE** for chorus.

## Controls

| Control | What it does |
|---|---|
| **A**, **D**, **S**, **R** | The envelope: attack, decay, sustain, release |
| **UNISON** | What is stacked on each note: single, 5th, octave, 5th + octave, two octaves, minor, major, octave + 5th, stacked 5ths, stacked octaves, or full |
| **TONE** | Each voice's filter, dark to bright |
| **MODE** | Chorus: OFF, LITE, WIDE, ENS (ensemble) |
| **CHORUS** | Chorus amount |
| **GAIN** | Output level |

The screen shows the stack (STK), the chorus (CHO), its amount (AMT) and how many voices are playing (V).

## Jacks

| Jack | What it does |
|---|---|
| **VOCT** | Notes, one channel per voice |
| **GATE** | Gates, one channel per voice |
| **SPREAD** | CV for how far the voices are detuned |
| **RESET** | Restarts every oscillator together |
| **ENV** (in) | Your own envelope, in place of A D S R |
| **VCA** (in) | Level, 0 to 10 V |
| **FLT** (in) | Audio into each voice's filter |
| **ENV**, **VCA**, **FLT**, **PITCH** (out) | Each voice's envelope, level, filtered sound and pitch, as polyphonic cables |
| **L**, **R** | The finished stereo sound |

## In this repo

Module: **Poly**. Code as in SynTHBloK 2.4.3:

- [`src/BoldFont.hpp`](src/BoldFont.hpp)
- [`src/JackRings.hpp`](src/JackRings.hpp)
- [`src/MixLook.hpp`](src/MixLook.hpp)
- [`src/NztGrayKnob.hpp`](src/NztGrayKnob.hpp)
- [`src/NztLook.hpp`](src/NztLook.hpp)
- [`src/NztSoftKey.hpp`](src/NztSoftKey.hpp)
- [`src/NztTitleFont.hpp`](src/NztTitleFont.hpp)
- [`src/NztWordKey.hpp`](src/NztWordKey.hpp)
- [`src/OledUi.hpp`](src/OledUi.hpp)
- [`src/PolyStack.hpp`](src/PolyStack.hpp)
- [`src/SynTHBloK.hpp`](src/SynTHBloK.hpp)
- [`src/SynTHBloKMix24.hpp`](src/SynTHBloKMix24.hpp)
- [`src/SynTHBloKPoly.cpp`](src/SynTHBloKPoly.cpp)
- [`src/plugin.hpp`](src/plugin.hpp)

To build it, build the whole plugin: [NoiZeeToyZ/SynTHBloK](https://github.com/NoiZeeToyZ/SynTHBloK) (`make`, `make dist`, `make install`).

## History

- [This repo's history](https://github.com/NoiZeeToyZ/SynTHBloK-Poly/commits): from when POLY was its own plugin, then these updates from SynTHBloK
- [Every change to `src/SynTHBloKPoly.cpp` in SynTHBloK](https://github.com/NoiZeeToyZ/SynTHBloK/commits/master/src/SynTHBloKPoly.cpp)
- [All SynTHBloK releases](https://github.com/NoiZeeToyZ/SynTHBloK/releases)

## Licence

GPL-3.0-or-later (see `LICENSE.txt`). The SynTHBloK and NoiZee ToyZ names and logos are not covered by the licence.

[NoiZee ToyZ on GitHub](https://github.com/NoiZeeToyZ) · [noizeetoyz.liquidnick.com](https://noizeetoyz.liquidnick.com)
