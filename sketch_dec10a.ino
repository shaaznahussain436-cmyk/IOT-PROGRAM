int flameSensor = 2;
int led = 13;
int x;
void setup() {
 pinMode(flameSensor,INPUT);
 pinMode(led,OUTPUT);

 Serial.begin(9600);
}

void loop() {
  x=digitalRead(flameSensor);
  Serial.println(x);
  delay(3000);
}

void loops() 
{
  int flame = digitalRead(flameSensor);

  if (flame==LOW)
  {
    digitalWrite(led,HIGH);
    Serial.println("Fire Detected!");
  }
  else
  {
    digitalWrite(led,LOW);
    Serial.println("No Fire Detected!");
  }
  delay(1000);
}
