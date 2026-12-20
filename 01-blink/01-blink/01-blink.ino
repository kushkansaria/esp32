void setwhiteBrightness(uint8_t brightness)
{
  neopixelWrite(RGB_BUILTIN,brightness,brightness, brightness);
}

void setup()
{
}

void loop()
{
  for(int b=0;b<=225;b+=5)
  {
    setwhiteBrightness(b);
    delay(10);
  }
  for(int b=225;b>=0;b-=5)
  {
    setwhiteBrightness(b);
    delay(10);
  }
}