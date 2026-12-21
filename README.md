# 📅 Digital Calendar Utility

A menu-driven console program in C that shows the number of days in a month, checks leap years and prints a month calendar.

C Programming (U25RCSG01) · Team Mini-Project Assignment 2 · Project 8 · 2026-27
Department of Foundational Computing, KPR Institute of Engineering and Technology

## Features

- Days in any month (years 1 to 9999)
- Leap year check using the Gregorian rule
- Formatted calendar page for any month
- Input validation with re-prompt

## Project structure

```
digital-calendar-utility/
├── src/calendar.c
├── docs/Digital_Calendar_Utility_Assignment.pdf
├── .gitignore
└── README.md
```

## How to run

You need GCC.

```bash
gcc src/calendar.c -o calendar
./calendar          # Windows: calendar.exe
```

## Menu

| Option | Action |
|---|---|
| 1 | Days in a month |
| 2 | Leap year check |
| 3 | Show month calendar |
| 4 | Exit |

## Flowchart

```mermaid
flowchart TD
    A([Start]) --> B[Display menu]
    B --> C[/Read choice 1-4/]
    C --> D{choice?}
    D -->|1| E[Show days in month]
    D -->|2| F[Show leap year result]
    D -->|3| G[Print calendar]
    D -->|4| H([Stop])
    E --> B
    F --> B
    G --> B
```

## Sample output

```
Enter choice: 3
Enter month (1-12): 12
Enter year (1-9999): 2026

  December 2026
 Su Mo Tu We Th Fr Sa
        1  2  3  4  5
  6  7  8  9 10 11 12
 13 14 15 16 17 18 19
 20 21 22 23 24 25 26
 27 28 29 30 31
```

## Test cases

| Test | Input | Expected result |
|---|---|---|
| Normal | Month 2, year 2024 | 29 days |
| Normal | Month 7, year 2025 | 31 days |
| Boundary | Years 1900 and 2000 | Not leap, Leap |
| Invalid | Month 13, then abc | Rejected, asked again |
| Calendar | December 2026 | Starts on Tuesday |

## Concepts used

Operators, `if` and `switch`, `do-while`, `while` and `for` loops, arrays, strings and user-defined functions.

## Team

| Name | Register Number |
|---|---|
| Kavin R K | 26EC129 |
| Karnick S | 26EC124 |
| Sivakarthikeyan J R | 26EC310 |
| Thiruvikraman D | 26EC377 |
