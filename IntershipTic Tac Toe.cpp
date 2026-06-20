#include <iostream>
using namespace std;

int main()
{
    char board[9] = {'1','2','3','4','5','6','7','8','9'};
    int player = 1, choice;
    char mark;

    while(true)
    {
        cout << "\n";
        cout << " " << board[0] << " | " << board[1] << " | " << board[2] << endl;
        cout << "---|---|---" << endl;
        cout << " " << board[3] << " | " << board[4] << " | " << board[5] << endl;
        cout << "---|---|---" << endl;
        cout << " " << board[6] << " | " << board[7] << " | " << board[8] << endl;

        mark = (player == 1) ? 'X' : 'O';

        cout << "\nPlayer " << player << " Enter Position (1-9): ";
        cin >> choice;

        if(choice < 1 || choice > 9)
        {
            cout << "Invalid Position!\n";
            continue;
        }

        if(board[choice-1] == 'X' || board[choice-1] == 'O')
        {
            cout << "Position Already Taken!\n";
            continue;
        }

        board[choice-1] = mark;

        // Win Check
        if(
           (board[0]==mark && board[1]==mark && board[2]==mark) ||
           (board[3]==mark && board[4]==mark && board[5]==mark) ||
           (board[6]==mark && board[7]==mark && board[8]==mark) ||
           (board[0]==mark && board[3]==mark && board[6]==mark) ||
           (board[1]==mark && board[4]==mark && board[7]==mark) ||
           (board[2]==mark && board[5]==mark && board[8]==mark) ||
           (board[0]==mark && board[4]==mark && board[8]==mark) ||
           (board[2]==mark && board[4]==mark && board[6]==mark)
          )
        {
            cout << "\nPlayer " << player << " Wins!\n";
            break;
        }

        bool draw = true;
        for(int i=0;i<9;i++)
        {
            if(board[i] != 'X' && board[i] != 'O')
            {
                draw = false;
                break;
            }
        }

        if(draw)
        {
            cout << "\nGame Draw!\n";
            break;
        }

        player = (player == 1) ? 2 : 1;
    }

    return 0;
}
