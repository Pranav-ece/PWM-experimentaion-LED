void setup() {
 pinMode(6,OUTPUT);

}

void loop() {
  analogWrite(6,0);
  delay(2000);
  analogWrite(6,20);
  delay(2000);
  analogWrite(6,60);
  delay(2000);
  analogWrite(6,120);
  delay(2000);
  analogWrite(6,180);
  delay(2000);
  analogWrite(6,240);
  delay(2000);
}