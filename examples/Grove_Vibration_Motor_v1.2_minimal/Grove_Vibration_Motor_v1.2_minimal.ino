// minimal Beispiel für den Vibrations Motor.
// für eine Anleitung schaue in die readme.md Datei.

int MoPin = 2;    // vibrator Grove connected to digital pin 2

void setup()  {
    pinMode( MoPin, OUTPUT );
}

void loop()  {

    digitalWrite(MoPin, HIGH);
    delay(1000);

    digitalWrite(MoPin, LOW);
    delay(1000);
}
