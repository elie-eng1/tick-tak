
#include <iostream>
#include "Game.h"

using namespace std;

int main()
{
    char again;

    do
    {
        cout << "\nWELCOME TO TIC-TAC-TOE!\n";

        playGame();

        cout << "\nDo you want to play again? (Y/N): ";
        cin >> again;

    } while (again == 'Y' || again == 'y');

    cout << "\nThank you for playing!\n";

    return 0;
}

