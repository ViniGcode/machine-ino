const int pinLed = 13;
const int pinBotao1 = 11;
const int pinBotao2 = 9;
bool estadoLed = false;

void setup()
{
  pinMode(pinLed, OUTPUT);
  pinMode(pinBotao1, INPUT_PULLUP);
  pinMode(pinBotao2, INPUT_PULLUP);
  
}

void loop()
{

  if (digitalRead(pinBotao1 == LOW) && (digitalRead(pinBotao2 == LOW))) {
  estadoLed = !estadoLed;
  digitalWrite(pinLed, estadoLed);
  delay(500);
  }
}
