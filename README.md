# 1AHIT SEW Workpackage 4 - Schleifen

Die Aufgabenstellungen dieses Workpackage sind in einzelne Aufgaben unterteilt. Jede Aufgabe befindet sich in einem eigenen Verzeichnis. Alle abgegebenen Dateien müssen sich in den vorgegeben Verzeichnissen befinden.


## Automatic Tests

Die abgegebenen Beispiele werden automatisiert getestet. Die vorhandenen Tests sind hierbei lediglich beispielhaft - sie stellen keine vollständige Überprüfung der Funktionalität dar.

---

## Program 00

Das Programm fragt den Benutzer nach einer Ganzzahl. Im Anschluss gibt es alle Ganzzahlen von 0 bis zu der eingegebenen Zahl in aufsteigender Reihenfolge aus.
### Beispieloutput

```
Please enter a final number:  3

0, 1, 2, 3
```


### Hinweise

* Die Zahlen werden durch ", " getrennt ausgegeben.
* Die abschließende Ausgabe wird mit einem Zeilenumbruch beendet.


## Program 01

Das Programm fragt den Benutzer nach einer Ganzzahl. Im Anschluss gibt es die Summer alle Ganzzahlen von 0 bis zu der eingegebenen Zahl aus.
### Beispieloutput

```
Please enter a final number:  3

The sum of all numbers from 0 to 3 is 6.
```


### Hinweise

* Die abschließende Ausgabe wird mit einem Zeilenumbruch beendet.

## Program 02

Das Programm fragt den Benutzer nach einer Ganzzahl. Im Anschluss gibt es aus, ob die eingegebene Zahl eine Primzahl ist.
### Beispieloutput

```
Please enter a number:  3

3 is prime.
```

oder

```
Please enter a number:  4

4 is not prime.
```


### Hinweise

* Eine Primzahl ist eine ganze Zahl, die nur durch 1 und sich selbst ohne Rest teilbar ist.
* Die abschließende Ausgabe wird mit einem Zeilenumbruch beendet.

## Program 03

Das Programm fragt den Benutzer nach einer Ganzzahl. Im Anschluss gibt es aus die Quersumme der Zahl aus.
### Beispieloutput

```
Please enter a number:  312

The digit sum is 6.
```

### Hinweise

* Die Quersumme ist die Summe der Ziffernwerte einer natürlichen Zahl.
* Die abschließende Ausgabe wird mit einem Zeilenumbruch beendet.

## Program 04

Das Programm liest so lange zwei Gleitkommazahlen von der Konsole ein und berechnet den arithmetischen Mittelwert dieser Zahlen, bis beide Eingaben 0.0 sind.

### Beispieloutput

```
Please enter the first number:  3.0
Please enter the second number: 6.0
---------
Mean: 4.5
----------------------------------------
Please enter the first number:  2.0
Please enter the second number: 6.0
---------
Mean: 3.0
----------------------------------------
Please enter the first number:  0.0
Please enter the second number: 0.0
---------
Mean: 0.0
----------------------------------------
```

### Hinweise

* Die abschließende Ausgabe wird mit einem Zeilenumbruch beendet.

## Program 05

Das Programm gibt eine Tabelle aller Zeichen der ASCII-Tabelle aus.
### Beispieloutput

```
001
002
003
...
032  
033 !
034 "
...
125 }
```


### Hinweise

* Die ersten drei Ziffern sind der Zahlenwert des Zeichens.
* Danach folgt ein Leerzeichen.
* Danach folgt für die Zahlenwerte 32 (' ') bis 126 ('~') die Ausgabe des Zeichens.
* Für die Zahlenwerte 0 bis 31, sowie 127 erfolgt keine Ausgabe, da es sich um nicht druckbare Zeichen handelt.
* Die abschließende Ausgabe wird mit einem Zeilenumbruch beendet.

## Program 06

Das Programm liest so lange Zeichen ein, bis der Benutzer einen Zeilenumbruch eingibt. Danach gibt das Programm die Anzahl der eingelesenen Zeichen aus.

### Beispieloutput

```
Your input: Haus

You entered 4 characters.
```


### Hinweise

* Verwenden Sie zum Einlesen der Zeichen die Funktion getchar().
* Der abschließende Zeilenumbruch der Eingabe zählt nicht mit.
* Die Eingabeaufforderung lautet "Your input: ". Beachten Sie bitte das Leerzeichen am Ende.
* Die abschließende Ausgabe wird mit einem Zeilenumbruch beendet.

## Program 07

as Programm liest so lange Zeichen ein, bis der Benutzer einen Zeilenumbruch eingibt. Danach gibt das Programm aus, wie oft ein 'a' oder 'A' eingegeben wurde.

### Beispieloutput

```
Your input: Haus

You entered 1 A characters.
```

oder

```
Your input: Anagramm

You entered 3 A characters.
```


### Hinweise

* Verwenden Sie zum Einlesen der Zeichen die Funktion getchar().
* Die Eingabeaufforderung lautet "Your input: ". Beachten Sie bitte das Leerzeichen am Ende.
* Die abschließende Ausgabe wird mit einem Zeilenumbruch beendet.

## Program 08

Das Programm liest so lange Zeichen ein, bis der Benutzer einen Zeilenumbruch eingibt. Danach gibt das Programm aus, wie viele Großbuchstaben eingegeben wurden.

### Beispieloutput

```
Your input: Haus im Grünen.

You entered 2 capital letters.
```

## Program 09

Das Programm liest so lange Zeichen ein, bis der Benutzer einen Zeilenumbruch eingibt. Danach gibt das Programm aus, wie viele Wörter eingegeben wurden.

### Beispieloutput

```
Your input: Haus im Grünen.

You entered 3 words.
```

### Hinweise

* Verwenden Sie zum Einlesen der Zeichen die Funktion getchar().
* Wörter werden jeweils durch ein oder mehrere Leerzeichen getrennt.
* Die abschließende Ausgabe wird mit einem Zeilenumbruch beendet.



### Hinweise

* Verwenden Sie zum Einlesen der Zeichen die Funktion getchar().
* Die abschließende Ausgabe wird mit einem Zeilenumbruch beendet.
---

## Troubleshooting 00 - 04

Finden Sie den Fehler / die Fehler im Programm und beheben Sie diese.



