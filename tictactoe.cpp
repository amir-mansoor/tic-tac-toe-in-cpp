#include <iostream>
using namespace std;

#define SIZE 4

class TicTacToe {
private:
    char board[SIZE][SIZE];
    char currentPlayer;

public:
    TicTacToe() {
        initBoard();
        currentPlayer = 'X';
    }

    void initBoard() {
        for(int i = 0; i < SIZE; i++) {
            for(int j = 0; j < SIZE; j++) {
                board[i][j] = ' ';
            }
        }
    }

    void displayBoard() {
        for(int i = 0; i < SIZE; i++) {
            for(int j = 0; j < SIZE; j++) {
                cout << " " << board[i][j] << " ";
                if(j < SIZE - 1) cout << "|";
            }

            cout << endl;

            if(i < SIZE - 1) {
                for(int k = 0; k <  SIZE; k++) {
                    cout << "----";
                }

                cout << endl;
            }
        }
    }

    bool makeValidMove(int choice) {
        
        int row = (choice - 1) / SIZE;
        int col = (choice - 1) % SIZE;

        if(board[row][col] == ' ') {
            board[row][col] = currentPlayer;
            return true;
        } else {
            return false;
        }
    }

    bool checkWinner() {
        // Check for row
        for(int i = 0; i < SIZE; i++) {
            bool win = true;
            for(int j = 0; j < SIZE; j++) {
                if(board[i][j] != currentPlayer) {
                    win = false;
                    break;
                }
            }

            if(win) return true;
        }

        // check for cols

        for(int j = 0; j < SIZE; j++) {
            bool win = true;
            for(int i = 0; i < SIZE; i++) {
                if(board[i][j] != currentPlayer) {
                    win = false;
                    break;
                }
            }

            if(win) return true;
        }

        bool win = true;
        for(int i = 0; i < SIZE; i++) {
            if(board[i][i] != currentPlayer) {
                win = false;
                break;
            }
        }

        if(win) return true;

        win = true;
        for(int i = 0; i < SIZE; i++) {
            if(board[i][SIZE-i-1] != currentPlayer) {
                win = false;
                break;
            } 
        }

        if(win) return true;

        return false;
    }

    char getCurrentPlayer() {
        return currentPlayer;
    }

    void updatePlayer() {
        currentPlayer = currentPlayer == 'X' ? 'O' : 'X';
    }

};

int main() {
    TicTacToe game;
    char playAgain;
    int choice;
    char winner;

    cout << "New game starts! X goes first." << endl;
    
    do {

        while(true) {
            game.displayBoard();
            cout << "Player " << game.getCurrentPlayer() << ", Enter from (1-" << SIZE*SIZE << ") "; 
            cin >> choice;
            if(game.makeValidMove(choice)) {
                if(game.checkWinner()) {
                    game.displayBoard();
                    winner = game.getCurrentPlayer();
                    cout << "Winner is " << winner << endl;
                    game.initBoard();
                    break;
                }

            game.updatePlayer();
            } else { 
                cout << "Invalid move! Try again." << endl; 
            } 
        }
        
        cout << "Want to play again: ";
        cin >> playAgain;
        if(playAgain == 'n' || playAgain == 'N') {
            return 0;
        }

    } while (playAgain == 'y' || playAgain == 'Y');
    
  
    return 0;
}