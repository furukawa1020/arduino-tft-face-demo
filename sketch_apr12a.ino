#include <TFT_eSPI.h>
TFT_eSPI tft = TFT_eSPI();

void setup() {
  tft.init();
  tft.setRotation(0);
  tft.fillScreen(TFT_BLACK);

  // 顔
  tft.fillCircle(180, 180, 70, TFT_WHITE);
  tft.fillCircle(155, 160, 10, TFT_BLACK);  // 左目
  tft.fillCircle(205, 160, 10, TFT_BLACK);  // 右目
  tft.drawLine(165, 210, 195, 210, TFT_RED); // 口
}

void loop() {}

