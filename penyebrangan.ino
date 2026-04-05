// C++ code
//
int buttonState = 0;

int counter;

void setup()
{
  pinMode(13, OUTPUT);
  pinMode(9, OUTPUT);
  pinMode(8, OUTPUT);
  pinMode(2, INPUT);
  pinMode(12, OUTPUT);
  pinMode(11, OUTPUT);
  pinMode(7, OUTPUT);
  pinMode(10, OUTPUT);

  digitalWrite(13, HIGH);
  digitalWrite(9, HIGH);
  digitalWrite(8, HIGH);
}

void loop()
{
  buttonState = digitalRead(2);
  if (buttonState == HIGH) {
    digitalWrite(13, LOW);
    digitalWrite(12, HIGH);
    digitalWrite(11, HIGH);
    digitalWrite(9, LOW);
    digitalWrite(8, LOW);
    digitalWrite(7, HIGH);
    delay(5000); // Wait for 5000 millisecond(s)
    digitalWrite(11, LOW);
    digitalWrite(9, LOW);
    digitalWrite(13, HIGH);
    digitalWrite(12, LOW);
    digitalWrite(8, HIGH);
    digitalWrite(7, LOW);
    for (counter = 0; counter < 3; ++counter) {
      digitalWrite(10, HIGH);
      delay(1000); // Wait for 1000 millisecond(s)
      digitalWrite(10, LOW);
      delay(1000); // Wait for 1000 millisecond(s)
    }
  } else {
    digitalWrite(13, HIGH);
    digitalWrite(12, LOW);
    digitalWrite(11, LOW);
    digitalWrite(9, HIGH);
    digitalWrite(8, HIGH);
    digitalWrite(7, LOW);
  }
}