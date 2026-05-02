# Tic Tac Toe (4x4) in C++

A simple command-line Tic-Tac-Toe game implemented in C++. The board is a 4x4 grid, and two players take turns placing `X` and `O` until one player wins by filling a full row, full column, or either diagonal.

## Features

- 4x4 game board
- Two-player turn-based gameplay
- Win detection for rows, columns, and both diagonals
- Input validation for occupied cells
- Option to play again after each game

## Files

- `tictactoe.cpp` - main source code for the game
- `output/` - optional directory for compiled binaries or generated output

## Build

Use a C++ compiler such as `g++` to build the project:

```bash
g++ tictactoe.cpp -o tictactoe
```

## Run

Start the game from the terminal:

```bash
./tictactoe
```

## How to Play

1. The board is numbered from `1` to `16`.
2. Players alternate turns: `X` goes first, then `O`.
3. Enter a number between `1` and `16` to place your mark in the corresponding cell.
4. The first player to get 4 of their marks in a row, column, or diagonal wins.
5. After a win, you will be prompted to play again.

## Example

```text
New game starts! X goes first.
 1 | 2 | 3 | 4
----------------
 5 | 6 | 7 | 8
----------------
 9 |10 |11 |12
----------------
13 |14 |15 |16
Player X, Enter from (1-16)
```

## Notes

- This version is intended for local play in the terminal.
- No AI opponent is included; the game is for two human players.
