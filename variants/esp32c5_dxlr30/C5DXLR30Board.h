#pragma once

#include <Arduino.h>
#include <helpers/ESP32Board.h>

// Generic ESP32-C5 dev board (XH-C5E module, 16MB flash / 8MB PSRAM)
// wired to a DX-LR30 (SX1262) on a DX-PJ27 breakout.
class C5DXLR30Board : public ESP32Board {
public:
  void begin() {
    ESP32Board::begin();
  }

  const char* getManufacturerName() const override {
    return "ESP32-C5 DX-LR30";
  }
};
