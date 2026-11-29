
#include <iostream>
#include <limits>
#include "Game.h"

using namespace std;

// Display the game board
void displayBoard(char board[])
{
    cout << "\n";
    cout << "      TIC-TAC-TOE\n\n";

    cout << "       " << board[0] << " | "
         << board[1] << " | " << board[2] << endl;

    cout << "      ---+---+---\n";

    cout << "       " << board[3] << " | "
         << board[4] << " | " << board[5] << endl;

    cout << "      ---+---+---\n";

    cout << "       " << board[6] << " | "
         << board[7] << " | " << board[8] << endl;

    cout << "\n";
}

// Check whether a player has won
bool checkWinner(char board[], char player)
{
    int winPatterns[8][3] = {
        {0, 1, 2},
        {3, 4, 5},
        {6, 7, 8},
        {0, 3, 6},
        {1, 4, 7},
        {2, 5, 8},
        {0, 4, 8},
        {2, 4, 6}
    };

    for (int i = 0; i < 8; i++)
    {
        if (board[winPatterns[i][0]] == player &&
            board[winPatterns[i][1]] == player &&
            board[winPatterns[i][2]] == player)
        {
            return true;
        }
    }

    return false;
}

// Main game logic
void playGame()
{
    char board[9] = {
        '1','2','3',
        '4','5','6',
        '7','8','9'
    };

    char currentPlayer = 'X';
    int position;
    int moves = 0;

    while (true)
    {
        displayBoard(board);

        cout << "Player " << currentPlayer;
        cout << ", choose position (1-9): ";

        cin >> position;

        if (cin.fail())
        {
            cin.clear();
            cin.ignore(
                numeric_limits<streamsize>::max(), '\n'
            );

            cout << "Invalid input! Enter a number.\n";
            continue;
        }

        if (position < 1 || position > 9)
        {
            cout << "Choose a position between 1 and 9.\n";
            continue;
        }

        if (board[position - 1] == 'X' ||
            board[position - 1] == 'O')
        {
            cout << "Position already occupied!\n";
            continue;
        }

        board[position - 1] = currentPlayer;
        moves++;

        if (checkWinner(board, currentPlayer))
        {
            displayBoard(board);

            cout << "Player " << currentPlayer
                 << " wins!\n";

            break;
        }

        if (moves == 9)
        {
            displayBoard(board);

            cout << "The game is a DRAW!\n";

            break;
        }

        if (currentPlayer == 'X')
            currentPlayer = 'O';
        else
            currentPlayer = 'X';
    }
}

