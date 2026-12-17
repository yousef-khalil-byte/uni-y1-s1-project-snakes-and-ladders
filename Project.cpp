#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;
// ==========================================================
//                prject programming
//==========================================================

string user_name1;
string user_name2;


void painting()
{
    cout<<  "-----------------------------------------------------------"<<endl;
    cout << "| 100 |  99 |  98 |  97 |  96 |  95 |  94 |  93 |  92 |  91  |"<<endl;
    cout << "-----------------------------------------------------------"<<endl;
    cout << "|  81 |  82 |  83 |  84 |  85 |  86 |  87 |  88 |  89 |  90  |"<<endl;
    cout << "-------------------------------------------------------------"<<endl;
    cout << "|  80 |  79 |  78 |  77 |  76 |  75 |  74 |  73 |  72 |  71  |"<<endl;
    cout << "-----------------------------------------------------------"<<endl;
    cout << "|  61 |  62 |  63 |  64 |  65 |  66 |  67 |  68 |  69 |  70  |"<<endl;
    cout << "------------------------------------------------------------"<<endl;
    cout << "|  60 |  59 |  58 |  57 |  56 |  55 |  54 |  53 |  52 |  51  |"<<endl;
    cout << "-----------------------------------------------------------"<<endl;
    cout << "|  41 |  42 |  43 |  44 |  45 |  46 |  47 |  48 |  49 |  50  |"<<endl;
    cout << "-------------------------------------------------------------"<<endl;
    cout << "|  40 |  39 |  38 |  37 |  36 |  35 |  34 |  33 |  32 |  31  |"<<endl;
    cout << "-------------------------------------------------------------"<<endl;
    cout << "|  21 |  22 |  23 |  24 |  25 |  26 |  27 |  28 |  29 |  30  |"<<endl;
    cout << "-------------------------------------------------------------"<<endl;
    cout << "|  20 |  19 |  18 |  17 |  16 |  15 |  14 |  13 |  12 |  11  |"<<endl;
    cout << "-----------------------------------------------------------"<<endl;
    cout << "|   1 |   2 |   3 |   4 |   5 |   6 |   7 |   8 |   9 |  10  |"<<endl;
    cout <<"--------------------------------------------------------------"<<endl;

                       //this is the board of the game
}
int nard();
void showWelcome();

void show_snakes_and_ladders()
{
    cout << "Ladders: 4->25, 13->46, 18->35, 33->49, 39->70, 41->85, 50->69, 62->81, 67->83, 74->92" << endl;
    cout << "Snakes:  27->5, 40->3, 54->31, 66->45, 89->53, 97->78" << endl;
    cout << endl;
}

int snakes_and_ladders(int position)
{
    // Ladders
    if (position == 4)
    {
        cout << "Ladder! Climb up from 4 to 25." << endl;
        position = 25;
    }
    else if (position == 13)
    {
        cout << "Ladder! Climb up from 13 to 46." << endl;
        position = 46;
    }
    else if (position == 18)
    {
        cout << "Ladder! Climb up from 18 to 35." << endl;
        position = 35;
    }
    else if (position == 33)
    {
        cout << "Ladder! Climb up from 33 to 49." << endl;
        position = 49;
    }
    else if (position == 39)
    {
        cout << "Ladder! Climb up from 39 to 70." << endl;
        position = 70;
    }
    else if (position == 41)
    {
        cout << "Ladder! Climb up from 41 to 85." << endl;
        position = 85;
    }
    else if (position == 50)
    {
        cout << "Ladder! Climb up from 50 to 69." << endl;
        position = 69;
    }
    else if (position == 62)
    {
        cout << "Ladder! Climb up from 62 to 81." << endl;
        position = 81;
    }
    else if (position == 67)
    {
        cout << "Ladder! Climb up from 67 to 83." << endl;
        position = 83;
    }
    else if (position == 74)
    {
        cout << "Ladder! Climb up from 74 to 92." << endl;
        position = 92;
    }
    // Snakes
    else if (position == 27)
    {
        cout << "Snake! Slide down from 27 to 5." << endl;
        position = 5;
    }
    else if (position == 40)
    {
        cout << "Snake! Slide down from 40 to 3." << endl;
        position = 3;
    }
    else if (position == 54)
    {
        cout << "Snake! Slide down from 54 to 31." << endl;
        position = 31;
    }
    else if (position == 66)
    {
        cout << "Snake! Slide down from 66 to 45." << endl;
        position = 45;
    }
    else if (position == 89)
    {
        cout << "Snake! Slide down from 89 to 53." << endl;
        position = 53;
    }
    else if (position == 97)
    {
        cout << "Snake! Slide down from 97 to 78." << endl;
        position = 78;
    }

    return position;
}

void your_turn()
{

    int player1=1;
    int player2=1;

    while (player1 < 100 && player2 < 100)
    {

        cout << user_name1 << " is turn" << endl;

        int dice = nard();

        if (player1 + dice <= 100)
        {
            player1 = player1 + dice;
            player1 = snakes_and_ladders(player1);
        }

        cout << user_name1 << " position: " << player1 << endl;

        if (player1 == 100)
        {
            cout << user_name1 << " is the winner!" << endl;
            break;
        }

        cout << endl;
        cout << user_name2 << " is turn" << endl;

        dice = nard();

        if (player2 + dice <= 100)
        {
            player2 = player2 + dice;
            player2 = snakes_and_ladders(player2);
        }

        cout << user_name2 << " position: " << player2 << endl;

        if (player2 == 100)
        {
            cout << user_name2 << " is the winner!" << endl;
            break;
        }
    }


}
void play_selection()
{
int mode;
cout << "Choose game mode:"<<endl;
cout<<"1. Two players."<<endl;
cout<<"2. Play against computer"<<endl;
cout<<"choose:";
cin>>mode;
while (mode != 1 && mode != 2)
    {
        cout << "Please enter 1 or 2: ";
        cin >> mode;
    }
if(mode==2)
{
 cout<<"Enter your name:";

 cin>>user_name1;
 user_name2 = "Computer";

}
  else if(mode==1)
  {
  cout<<"Enter your name:";
 cin>>user_name1;
cout<<"Enter second player's name:";
 cin>>user_name2;

  }
}
void play_again()
{

    char choice;
    cout << "Do you want to play again? (y/n)";
    cin >> choice;
     if(choice == 'y' || choice == 'Y')
    {
        play_selection();
        nard();
        painting();
        show_snakes_and_ladders();
        your_turn();



    }
     else
    {
        cout << "Thank you for playing."<<endl;
    }

}

int main()
{

    showWelcome();
    play_selection();
    nard();
    painting();
    show_snakes_and_ladders();
    your_turn();
    play_again();








    return 0;
}
int nard()
{

   int roll=(rand()%6)+1;
   cout<<"your number is:"<<roll<<endl;
   return roll ;


}
void showWelcome()
{
    cout << "==========================================================\n";
    cout << "                THE LADDER AND THE SNAKE\n";
    cout << "==========================================================\n";
    cout << "Be the first player to reach square 100!\n\n";
    cout << "RULES\n";
    cout << "  * Both pieces start on square 1.\n";
    cout << "  * On your turn, roll the die and move forward.\n";
    cout << "  * A ladder takes you up; a snake takes you down.\n";
    cout << "  * Landing on the other player knocks them back to square 1.\n";
    cout << "  * You need an exact roll to land on 100.\n";
    cout << "  * A roll that would pass 100 is wasted and you stay where you are.\n";


}
