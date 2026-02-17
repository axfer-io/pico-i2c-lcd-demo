
# Pico C/C++ Firmware Template --- I2C LCD (PCF8574 / Grove RGB)

Embedded systems · Control · Debugging ⚙️  
I/O 🔌, firmware 🔧, and systems that actually run 🚀

---

## Overview

This firmware demonstrates how to control a **16x2 LCD display over I2C** using the Raspberry Pi Pico SDK.

Supported hardware:

- HD44780-compatible LCD with **PCF8574 I2C backpack**
- Grove RGB LCD (I2C)

Key capabilities:

- Automatic LCD detection
- Multi-device support
- Centered text rendering
- Serial debug output via USB
- Heartbeat LED indicator

This example is fully compatible with:

- RP2040
- RP2350 (Pico 2)

---

## Features

- Automatic I2C device detection
- Compatible with PCF8574 and Grove RGB bridges
- Text rendering and cursor control
- Heartbeat LED execution indicator
- USB serial debugging output
- Clean integration with Pico SDK

---

## Supported I2C Addresses

| Device | Address |
|------|--------|
| PCF8574 LCD | 0x27 |
| PCF8574 LCD | 0x3F |
| Grove LCD controller | 0x3E |
| Grove RGB controller | 0x62 |

If no known LCD is found, the firmware scans and reports all I2C devices.

---

## Hardware Wiring

Default configuration:

| Signal | Pico GPIO |
|------|------------|
| SDA | GP6 |
| SCL | GP7 |
| VCC | 3.3V |
| GND | GND |

⚠ Pico GPIO is NOT 5V tolerant.

Use a level shifter if your LCD runs at 5V.

---

## Runtime Behavior

Startup sequence:

1. Initialize USB serial
2. Initialize I2C controller
3. Detect LCD automatically
4. Initialize display
5. Render centered messages
6. Continuously update display
7. Report status over USB serial

Heartbeat LED indicates firmware execution.

---

## Build and Flash

Configure:

```bash
cmake --preset pico2-release
```

Build:

```bash
cmake --build --preset build-pico2-release
```

Flash:

```bash
picotool load build/pico2-release/app.uf2 -f
picotool reboot
```

---

## Serial Output Example

```
Inicio LCD I2C en i2c1, SDA=GP6 SCL=GP7
LCD PCF8574 encontrado en 0x27
LCD activo (PCF8574). addr=0x27
```

---

## Architecture

```
RP2350 / RP2040
    │
    ▼
I2C peripheral
    │
    ▼
PCF8574 or Grove controller
    │
    ▼
HD44780 LCD
```

Parallel LCD control is abstracted into a clean I2C interface.

---

## Project Structure

```
.
├── src/
│   └── main.cpp
├── lib/
│   ├── drivers/
│   └── utils/
├── CMakeLists.txt
├── CMakePresets.json
└── README.md
```

---

## Design Principles

- Hardware autodetection
- Debug-first workflow
- Minimal abstraction layers
- Deterministic build system
- Clean embedded architecture

---

## Author

axfer-io  
Embedded systems · Control · Debugging

---

## License

BSD-3-Clause / MIT compatible
