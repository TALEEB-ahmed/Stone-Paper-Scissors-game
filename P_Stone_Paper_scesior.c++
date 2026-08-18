#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

enum enGameChoice
{
    stone = 1,
    paper = 2,
    scissor = 3
};
enum enWinnerPlayer
{   
    Player = 1,
    Computer = 2,
    Draw = 3
};

struct stRoundIno
{
    enGameChoice computerchoice;
    enGameChoice playerchoice;
    enWinnerPlayer winnner;
    string winnername;
    short roundnumber;
    short TotalNoteOfPlayer = 0;
    short TotalNoteOfComputer = 0;
};

int RandomNumber(int From, int To)
{
    return rand() % (To - From + 1) + From;
}

enGameChoice ComputerChoice()
{
    return (enGameChoice)RandomNumber(1, 3);
}

enGameChoice PlayerChoice()
{
    int playerchoice = 0;
    cout << "1:[Stone] , 2:[Paper], 3:[scissor]" << endl;
    cin >> playerchoice;
    return (enGameChoice)playerchoice;
}

string ConvertGameChoice(enGameChoice Choice)
{
    string arr[3] = {"Stone", "Paper", "Scissor"};
    return arr[Choice - 1];
}

string convertWinnerName(enWinnerPlayer Winner)
{
    string arrWinnerName[3] = {"Player1", "Computer", "No Winner (Draw)"};
    return arrWinnerName[Winner - 1];
}

enWinnerPlayer WinnerRound(stRoundIno roundinfo)
{
    if (roundinfo.playerchoice == roundinfo.computerchoice)
    {
        return enWinnerPlayer::Draw;
    }
    switch (roundinfo.playerchoice)
    {
    case enGameChoice::stone:
        return (roundinfo.computerchoice == enGameChoice::paper) ? enWinnerPlayer::Computer : enWinnerPlayer::Player;
    case enGameChoice::paper:
        return (roundinfo.computerchoice == enGameChoice::stone) ? enWinnerPlayer::Player : enWinnerPlayer::Computer;
    case enGameChoice::scissor:
        return (roundinfo.computerchoice == enGameChoice::paper) ? enWinnerPlayer::Player : enWinnerPlayer::Computer;
    default:
        return enWinnerPlayer::Draw;
    }
}

void Round(stRoundIno &roundinfo)
{
    if (roundinfo.winnner == enWinnerPlayer::Player)
    {
        roundinfo.TotalNoteOfPlayer += 1;
    }
    else if (roundinfo.winnner == enWinnerPlayer::Computer)
    {
        roundinfo.TotalNoteOfComputer += 1;
    }

    cout << "=====================  &&& =====================\n";
    cout << "computer choice is : " << ConvertGameChoice(roundinfo.computerchoice) << endl;
    cout << "player choice is : " << ConvertGameChoice(roundinfo.playerchoice) << endl;
    /* ===== */
    if (roundinfo.winnner == enWinnerPlayer::Draw)
    {
        cout << "No Winner (Draw)" << endl;
    }
    else
    {
        cout << "the winner is: " << roundinfo.winnername << endl;
    }
    /* ===== */
    cout << " the round number [" << roundinfo.roundnumber << "]\n";
    cout << "=====================  &&& =====================\n\n\n";
}
void Gameover(stRoundIno roundinfo)
{
    cout << endl;
    cout << "\t====================== GANEOVER ====================" << endl;
    cout << "\t====================================================" << endl;
    cout << "\tTotalNote of player are: " << roundinfo.TotalNoteOfPlayer << endl;
    cout << "\t TotalNote of Computer are: " << roundinfo.TotalNoteOfComputer << endl;
    cout << "\tthe winner is : " << roundinfo.winnername << endl;
    cout << "\tnumber of total round is : " << roundinfo.roundnumber << endl;
    cout << "\t====================================================" << endl;
    cout << "\t====================================================" << endl;
    cout << "\n\n";
}

void Startgame()
{
    char answer;
    stRoundIno roundinfo;
    short roundcopy;
    do
    {
        cout << "do you want to play (y/n):" << endl;
        cin >> answer;
        if (answer == 'y' || answer == 'Y')
        {
            cout << "how much round do  you want  to play " << endl;
            cin >> roundinfo.roundnumber;
            roundcopy = roundinfo.roundnumber;
            do
            {
                roundinfo.computerchoice = ComputerChoice();
                roundinfo.playerchoice = PlayerChoice();
                roundinfo.winnner = WinnerRound(roundinfo);
                roundinfo.winnername = convertWinnerName(roundinfo.winnner);
                roundinfo.roundnumber -= 1;
                cout << endl;
                Round(roundinfo);
            } while (roundinfo.roundnumber > 0);
            roundinfo.roundnumber = roundcopy;
            Gameover(roundinfo);
        }
        else if (answer == 'n' || answer == 'N')
        {
            cout << "thank you for your joine " << endl;
        }
    } while (answer == 'y' || answer == 'Y');
}

int main()

{
    srand(unsigned(time(NULL)));
    Startgame();

    return 0;
}
