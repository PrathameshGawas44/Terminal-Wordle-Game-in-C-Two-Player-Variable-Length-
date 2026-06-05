# Terminal-Wordle-Game-in-C-Two-Player-Variable-Length-
## Project Description

This is a two-player, terminal-based Wordle game implemented in the C programming language.  
The game first displays the rules along with color explanations and then allows the user to select the word length.  
One player enters a secret word, the screen is cleared, and the second player attempts to guess the word using colored feedback, following Wordle-style rules.

The project focuses on core C programming concepts, string handling, and logic implementation using standard libraries.

---

## Tech Stack

Language: C  

Libraries Used:
- stdio.h
- string.h
- ctype.h
- conio.h

Interface: Command Line / Terminal  

Platform: Cross-platform (ANSI color supported terminals)

---

## Game Rules

The rules are displayed at the start of the game.

If a letter is present at the correct position, it is highlighted in Green.  
If a letter is present but at the wrong position, it is highlighted in Yellow.  
If a letter is not present in the word, it is highlighted in Red.

---

## Gameplay Flow

1. The game displays the rules with color examples.  
2. The player selects the word length from the menu:
   - 5 letter word  
   - 6 letter word  
   - 7 letter word  
   - 8 letter word  
   - 9 letter word  
   - 10 letter word  
3. Player 1 enters the secret word.  
4. The screen is cleared to hide the word.  
5. Player 2 attempts to guess the word within the allowed attempts.  
6. After each guess, colored feedback is displayed.  
7. The game ends when the word is guessed correctly or all attempts are used.

---

## Features

- Two-player gameplay  
- Menu-driven word length selection (5 to 10 letters)  
- Runtime display of rules before the game starts  
- Wordle-style color-coded feedback using ANSI escape codes  
- Case-insensitive word comparison  
- Input validation for word length  
- Terminal screen clearing for secrecy  

---

## Concepts Demonstrated

- String manipulation in C  
- Character frequency handling for duplicate letters  
- Conditional logic and control flow  
- ANSI escape codes for terminal formatting  
- Secure input handling  
- Modular function-based design  

---

## What I Learned

- Implementing configurable logic based on user input  
- Handling variable word lengths dynamically  
- Designing a user-friendly command-line interface  
- Using ANSI escape codes for colored terminal output  
- Writing clean and readable C code  

---

## Repository Description

Two-player terminal-based Wordle game in C with variable word length and color-coded feedback.

---

## Author

Prathamesh Gawas

---
