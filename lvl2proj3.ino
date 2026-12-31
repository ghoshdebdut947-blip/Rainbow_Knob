const int redPin = 5;
const int greenPin = 6;
const int bluePin = 9;
const int buzzerPin = 8;
const int potPin = A0;

void setColor (int redVal, int greenVal, int blueVal)
{
  analogWrite(redPin,redVal);
  analogWrite(greenPin,greenVal);
  analogWrite(bluePin,blueVal);
}

void setup()
{
  pinMode(redPin,OUTPUT);
  pinMode(greenPin,OUTPUT);
  pinMode(bluePin,OUTPUT);
  pinMode(buzzerPin,OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  int potVal = analogRead(potPin);
  Serial.println(potVal);
  if(potVal >= 0 && potVal <= 20)
  {
    setColor(0,0,0);
    noTone(buzzerPin);
  }
  else if(potVal > 20 && potVal <= 145)
  {
    setColor(255, 0, 0);
    tone(buzzerPin,262);
  }
  else if(potVal > 145 && potVal <= 291)
  {
    setColor(255,150,0);
    tone(buzzerPin,294);
  }
   else if(potVal > 291 && potVal <= 437)
  {
    setColor(0,255,0);
    tone(buzzerPin,330);
  }
   else if(potVal > 437 && potVal <= 583)
  {
    setColor(0, 150, 255);
    tone(buzzerPin,349);
  }
   else if(potVal > 583 && potVal <= 729)
  {
    setColor(0, 0, 255);
    tone(buzzerPin,392);
  }
   else if(potVal > 729 && potVal <= 875)
  {
    setColor(180, 0, 255);
    tone(buzzerPin,440);
  }
   else if(potVal > 875 && potVal <= 1023)
  {
    setColor(255, 150, 180);
    tone(buzzerPin,494);
  }
  delay(20);
}
