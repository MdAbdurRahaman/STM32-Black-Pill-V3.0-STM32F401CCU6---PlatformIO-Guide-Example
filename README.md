# STM32 Black Pill V3.0 (STM32F401CCU6) - PlatformIO Guide & Example

This repository contains a simple, working, serial-enabled SOS Morse Code program for the **WeAct Studio STM32 Black Pill V3.0 (STM32F401CCU6)** configured in VS Code using **PlatformIO**.

It also serves as a step-by-step reminder of how to connect, configure, and flash this board without any hassle.

---

## 🛠️ Hardware Requirements & Gotchas

### ⚠️ The USB Cable Rule (Critical)
* **DO NOT use a USB-C to USB-C cable** (plugged into a USB-C port on your computer). Most Black Pill boards lack the CC pull-down resistors needed for USB-C to USB-C negotiation.
* **DO use a USB-A to USB-C cable** plugged into a standard rectangular USB-A port on your PC.

---

## 🚀 Flashing Procedure (Power-Off Boot Method)

To upload new code to the board via USB DFU mode, follow this sequence exactly:

1. **Unplug** the USB-C cable from the STM32 board.
2. Press and **hold** the **BOOT0** button.
3. While keeping **BOOT0** pressed, **plug the USB-C cable back in** to your PC.
4. **Release** the **BOOT0** button.
5. In VS Code, click **Upload** (the `→` arrow in the bottom status bar) or run this terminal command:
   ```powershell
   pio run --target upload
   ```
6. Once the terminal shows `[SUCCESS]`, press the **NRST (Reset)** button on the board once to start running the code.

*Note (Windows Only): The first time you do this, open **Zadig**, select `STM32 BOOTLOADER` from the list of devices, and install the `WinUSB` driver.*

---

## 📂 Project Structure & Configurations

### 1. `platformio.ini` (Configuration)
For the Black Pill V3.0, the environment must target `blackpill_f401cc` (84MHz) instead of `blackpill_f411ce` (100MHz) to avoid instant clock configuration crashes at startup:

```ini
[env:blackpill_f401cc]
platform = ststm32
board = blackpill_f401cc
framework = arduino
upload_protocol = dfu

; Enable USB CDC (Virtual COM Port) support over USB-C
build_flags = 
    -D USBCON
    -D USBD_USE_CDC
monitor_speed = 115200
```

### 2. `src/main.cpp` (Code)
Contains the active-low LED blink code (onboard LED is on pin `PC13`) and outputs the Morse code status to the Serial Port.

---

## 📟 Serial Monitor
Since USB CDC is enabled, the board will act as a Virtual COM Port when running the user code.
* To open the serial monitor, click the **plug icon** in the bottom status bar of VS Code, or run:
  ```powershell
  pio device monitor
  ```

---

## 💾 Installer Files (Download Link)
The setup files for STM32 development are hosted on Google Drive to avoid repository bloat:
* **Download link**: [STM32 Setup Files (Google Drive)](https://drive.google.com/drive/folders/1kNE_YpHcU-z-EmivjcKMl7aOMrz76-nS?usp=sharing)
  * Contains `SetupSTM32CubeProgrammer_win64.zip`
  * Contains `st-stm32cubeide_2.1.1_28236_20260312_0043_x86_64.exe.zip`

