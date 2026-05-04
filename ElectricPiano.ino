// BUTTON PINS
const int buttons[7] = {2, 3, 4, 5, 6, 7, 8};

// BUZZER PIN
const int buzzer = 9;

// LED PIN
const int led = 10;

// NOTES (Hz)
int notes[7] = {100, 250, 400, 550, 700, 850, 1000};

void setup()
{
  // Set buttons as input with internal pull-up
  for (int i = 0; i < 7; i++)
  {
    pinMode(buttons[i], INPUT_PULLUP);
  }

  pinMode(buzzer, OUTPUT);
  pinMode(led, OUTPUT);
}

void loop()
{
  bool playing = false;

  for (int i = 0; i < 7; i++)
  {
    if (digitalRead(buttons[i]) == LOW)
    {  // button pressed
      tone(buzzer, notes[i]);              // play note
      digitalWrite(led, HIGH);             // LED ON
      playing = true;
      break;  // only one note at a time
    }
  }

  if (!playing)
  {
    noTone(buzzer);        // stop sound
    digitalWrite(led, LOW); // LED OFF
  }
}