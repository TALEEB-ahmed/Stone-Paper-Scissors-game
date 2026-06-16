#include <iostream>
#include <cstdlib>
using namespace std;
int useramount = 0;
int computeramount = 0;

enum PlayCases
{
    Paper = 1,
    Stone = 2,
    Sceisor = 3
};



string ReadName()
{
    string name;
    cout << "enter your name " << endl;
    cin >> name;
    return name;
}

void Structur_of_the_game()
{
    cout << "\n\n======================================\n\n";
    cout << "\tthis is a stone paper sceisor game\n"
         << endl;
    cout << "\n\t ____________________________\t\n"
         << endl;
}

char RandomNumer(int From, int To)
{
    return rand() % (To - From + 1) + From;
}
void StrucOfChoices(string name )
{
    cout << "hi "<<name<<"  choose one of the three things" << endl;
    cout << "1 [paper]" << endl;
    cout << "2 [Stone]" << endl;
    cout << "3 [sceisor]" << endl;
}

int PlayerChoice()
{
    int num;

    do
    {
        cin >> num;
    } while (num < 1 && num > 3);

    return num;
}
string ConverToString(int Num)
{
    switch (Num)
    {
    case 1:
        return "paper";
        break;
    case 2:
        return "stone";
    case 3:
        return "sceicor";

    default:
        return "invalide";
        break;
    }
}
int ComputerChoice()
{
    return RandomNumer(1, 3);
}

void CasesOfGame(int firstChoice, int secandChoice, int firstarr[100], int &firstlength, int srcandarr[100], int &secandlength, int &sum, int &sum2, string name)
{

    if (firstChoice == secandChoice)
    {
        cout << "you are equivalence " << endl;
        useramount++;
        computeramount++;
        sum++;
        sum2++;
        return;
    }

    if ((firstChoice == PlayCases::Paper && secandChoice == PlayCases::Stone) ||
        (firstChoice == PlayCases::Stone && secandChoice == PlayCases::Sceisor) ||
        (firstChoice == PlayCases::Sceisor && secandChoice == PlayCases::Paper)

    )
    {
        cout << name << " is the wine " << endl;
        useramount++;
        sum++;
        return;
    }

    cout << "the compputer is the wine " << endl;
    computeramount++;
    sum2++;
}

void Game(int arrplayer[100], int &length, int arrcomputer[100], int &length2, int &sum, int &sum2, string name)
{


    int Playerchoi = PlayerChoice();
    int ComputerChoi = ComputerChoice();

    CasesOfGame(Playerchoi, ComputerChoi, arrplayer, length, arrcomputer, length2, sum, sum2, name);
    cout << "the choice of " << name << " is : " << ConverToString(Playerchoi) << endl;
    cout << "the choice of the computer is : " << ConverToString(ComputerChoi) << endl;
    cout << endl;
    cout << "the mark of " << name << " is : " << sum << endl;
    cout << "the mark of the computer are : " << sum2 << endl;

    sum = 0;
    sum2 = 0;
}
int DoYouWanToPlay()
{

    int answer;
    cout << "how much  round do you want to play " << endl;

    do
    {

        cin >> answer;

    } while (answer <= 0);
    return answer;
}
int main()
{
    srand(time(NULL));

    /* declaration */
    string name;
    int i=1;
    int sum = 0, sum2 = 0;
    int arrcomputer[100], length = 0, arrplayer[100], length2 = 0;



    int G = DoYouWanToPlay();
    name = ReadName();
    Structur_of_the_game();
    StrucOfChoices(name);


    do
    {      
 


        
        Game(arrplayer, length, arrcomputer, length2, sum, sum2, name);
        cout<<"Round ["<<i<<"]"<<endl;
        cout<<"====================================\n";
        cout<<"===================================="<<endl;
        cout<<endl;
        cout<<endl;
        if (G!=1)
        {
            StrucOfChoices(name );
        }
        i++;
        G--;
            
        


    } while (G > 0  || i == G);
    cout << "\t\t===================================================\n";
    cout << "\t\t======================== Game Over ================\n";
    cout << "\t\t===================================================\n\n";

    cout << "\t\tthe total of " << name << " are : " << useramount << endl;
    cout << "\t\tthe  of the computer are : " << computeramount << endl;
    cout<<"\t\tRound ["<<i-1<<"]"<<endl;
    // cout << "==============================================" << endl;

    if (useramount > computeramount)
    {
        cout<<"\t\t"<< name << " is the winner" << endl;
    }
    else if (useramount == computeramount)
    {

        cout <<"\t\t"<< "no winner" << endl;
    }
    else
        cout <<"\t\t"<< "the computer is the winner" << endl;
    return 0;
}
