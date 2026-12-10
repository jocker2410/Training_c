# Training_c

C-Programmierübungen als Lernmaterial, strukturiert nach Kapiteln des K&R-Trainings. Jedes Verzeichnis enthält ein abgeschlossenes Thema mit den zugehörigen Programmen; der Quellcode ist bewusst schrittweise aufgebaut, damit die Weiterentwicklung des vorherigen Beispiels nachvollziehbar bleibt.

## Inhalt

| Verzeichnis | Thema | Dateien |
| --- | --- | --- |
| `1.1_Getting_Started` | Erstes Programm, Einstieg in `printf` | `hello.c` |
| `1.2_Variables_and_Arithmetic` | Variablen, Datentypen, Temperaturumrechnung | `fahrenheit-celsius.c` |
| `1.3_The_For_Statement` | `for`-Schleife als Ablösung der `while`-Variante | `fahrenheit-celsius_v1.1.c` |
| `1.4_Symbolic_Coonstants` | `#define` für Magic Numbers und Konfigurationswerte | `fahrenheit-celsius_v1.2.c` |
| `1.5_A_Collection_of_Useful_Programs` | Zeicheneingabe und -ausgabe ohne Bibliotheksfunktionen | `..._00.c` bis `..._07.c` |

Die Programme in `1.5_A_Collection_of_Useful_Programs` bilden eine Reihe: Zeichenstrom ausgeben, Zeichen zählen, Zeilen zählen, Wörter und Zeilen zählen, Leerzeichen und Tabulatoren ermitteln sowie Zeichenketten verarbeiten.

## Voraussetzungen

Ein C-Compiler und make sind nicht nötig; jeder einzelne Quellcode lässt sich direkt übersetzen:

```bash
gcc --version
```

## Übersetzen und ausführen

Jedes Programm ist eigenständig. Der Dateiname ist der Programmname, das Ergebnis wird lokal im Arbeitsverzeichnis abgelegt:

```bash
gcc -Wall -Wextra -std=c17 -o hello 1.1_Getting_Started/hello.c
./hello
```

Ausgabe:

```
hello, world
```

Ein Beispiel aus `1.4_Symbolic_Coonstants`:

```bash
gcc -Wall -Wextra -std=c17 -o fahrenheit 1.4_Symbolic_Coonstants/fahrenheit-celsius_v1.2.c
./fahrenheit
```

Die übersetzten Binärdateien gehören nicht ins Repository und werden über `.gitignore` ausgeschlossen.

## Automatische Prüfung

Der Workflow unter `.github/workflows/main.yml` übersetzt jede Quelldatei mit aktivierten Warnungen und dem Standard C17. Damit wird verhindert, dass eine Datei mit falscher Endung oder beschädigter Zeichencodierung unbemerkt im Repository landet.

```bash
# Alle Dateien lokal prüfen
find . -name '*.c' -not -path './.git/*' -exec gcc -Wall -Wextra -std=c17 -fsyntax-only {} \;
```

## Aufbau

```
.
├── 1.1_Getting_Started/
├── 1.2_Variables_and_Arithmetic/
├── 1.3_The_For_Statement/
├── 1.4_Symbolic_Coonstants/
├── 1.5_A_Collection_of_Useful_Programs/
├── .github/workflows/main.yml
├── .gitignore
├── LICENSE
└── test.c
```

## Lizenz

MIT – siehe [LICENSE](LICENSE).
