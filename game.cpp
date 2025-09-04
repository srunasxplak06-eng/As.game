#include <iostream>
#include <cstdlib>
#include <ctime>
#include <limits>
using namespace std;
void Game(int choose)
{
    srand(time(0));
    char data[] = {'R','P','S'};
    int size = sizeof(data)/sizeof(data[0]);
    
    char user;
    int countUser =0;
    int countGm =0;
    int countMiddle=0; 
    
    cout << endl;
        for (int i=0; i<choose; i++)
        {
            char Gm = data[rand() % size];
            
            cout << "Choose [R/P/S] : "; 
            cin >> user;
            
            // user win
            if ((user == 'S') && (Gm == 'P'))
            {
                cout << "User --> ("<<user <<") vs ("<< Gm << ")  <-- Computer" << endl;
                cout << "[ You won! ]\n\n";
                countUser++;
            }
            else if ((user == 'P') && (Gm == 'R'))
            {
                cout << "User --> ("<<user <<") vs ("<< Gm << ")  <-- Computer" << endl;
                cout << "[ You won! ]\n\n";
                countUser++;
            }
            else if ((user == 'R') && (Gm == 'S'))
            {
                cout << "User --> ("<<user <<") vs ("<< Gm << ")  <-- Computer" << endl;
                cout << "[ You won! ]\n\n";
                countUser++;
            }
            
            // Gm win
            else if ((user == 'P') && (Gm == 'S'))
            {
                cout << "User --> ("<<user <<") vs ("<< Gm << ") <-- Computer" << endl;
                cout << "[ You lose! ]\n\n";
                countGm++;
            }
            else if ((user == 'R') && (Gm == 'P'))
            {
                cout << "User --> ("<<user <<") vs ("<< Gm << ") <-- Computer" << endl;
                cout << "[ You lose! ]\n\n";
                countGm++;
            }
            else if ((user == 'S') && (Gm == 'R'))
            {
                cout << "User --> ("<<user <<") vs ("<< Gm << ") <-- Computer" << endl;
                cout << "[ You lose! ]\n\n";
                countGm++;
            }
            else if (user == Gm)
            {
                cout << "User --> ("<<user <<") vs ("<< Gm << ") <-- Computer" << endl;
                cout << "[ Tie ]\n\n";
                countMiddle++;
            }
            else 
            {
                cout << "Bro, Pls just enter [R/P/S]\n\n ";
            }
        }
        cout << "----- Score ------\n";
        cout << "Win : " << countUser << endl;
        cout << "Lose : " << countGm << endl;
        cout << "Tie : " << countMiddle << endl;
        cout << "------------------\n\n";
        if (countUser > countGm && countUser > countMiddle)
        {
            cout << "Result is win!\n";
        }
        else if (countGm > countUser && countGm > countMiddle)
        {
            cout << "Result is lose!\n";
        }
        else if (countMiddle > countGm && countMiddle > countGm)
        {
            cout << "Result is tie!\n";
        }
        else 
        {
            cout << "Result is tie!\n";
        }
}

/// pao ying choope game!! 
int main() {
    int choose;
    
    cout << "======= RULES =======\n";
    cout << "= R : Rock          =\n";
    cout << "= P : Paper         =\n";
    cout << "= S : Scisors       =\n";
    cout << "= ----------------- =\n";
    cout << "= R win S           =\n";
    cout << "= P win R           =\n";
    cout << "= S win P           =\n";
    cout << "=====================\n\n";
    
    cout << "Number of rounds to play\n";
    cout << "---> ";

    if (cin >> choose)
    {
        Game(choose);
    }
    else if (!(cin >> choose))
    {
        cout << "Sorry, your answer is not number.\n\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Number of rounds to play\n";
        cout << "---> ";
        cin >> choose;
        Game(choose);
    }
    
    return 0;
}
