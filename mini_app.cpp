#include<iostream>
#include<cstdlib>
#include<ctime>
#include <cmath>
using namespace std;

void studentInfo()
{
    string name;
    int age;

    cout << "Enter your name: ";
    cin >> name;

    cout << "Enter your age: ";
    cin >> age;

    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
}
void calculater_menu()
{
    int choice;
    double a,b;

    while (true)
{
   cout<<"1.addition\n";
    cout<<"2.subtraction\n";
    cout<<"3.multiplication\n";
    cout<<"4.division\n";
    cout<<"5.remainder\n";

    cout<<"6.power\n";
    cout<<"7.square root\n";
    cout<<"8.cube root\n";
    cout<<"9.even/odd\n";
    cout<<"10.prime/composite\n";
    cout<<"11.factorial\n";
    cout<<"12.percentage\n";
    cout<<"13.exit\n";
    cout << "Enter your choice: ";
      cin>>choice;

       
      if (choice == 13)
      {
         cout<<"thank you for using the calculator\n";
         break;
      }
      
      switch(choice)

 
{
    case 1:
        cout << "enter two numbers: ";
        cin >> a >> b;
        cout << "the sum is " << a + b << endl;
        break;

    case 2:
        cout << "enter two numbers: ";
        cin >> a >> b;
        cout << "the difference is " << a - b << endl;
        break;

    case 3:
        cout << "enter two numbers: ";
        cin >> a >> b;
        cout << "the product is " << a * b << endl;
        break;

    case 4:
        cout << "enter two numbers: ";
        cin >> a >> b;

        if (b != 0)
        {
            cout << "the quotient is " << a / b << endl;
        }
        else
        {
            cout << "Division by zero is not allowed" << endl;
        }
        break;

    case 5:
    {
        int x, y;

        cout << "Enter two integers: ";
        cin >> x >> y;

        if (y != 0)
        {
            cout << "Remainder = " << x % y << endl;
        }
        else
        {
            cout << "Cannot find remainder with 0" << endl;
        }
        break;
    }
        case 6:
        {
            double base, exponent;
            cout << "Enter the base and exponent: ";
            cin >> base >> exponent;
            cout << "Result: " << pow(base, exponent) << endl;
            break;
        }
        case 7:
        {
            double number;
            cout << "Enter a number: ";
            cin >> number;
            cout << "Square root: " << sqrt(number) << endl;
            break;
        }
        case 8:
        {
            double number;
            cout << "Enter a number: ";
            cin >> number;
            cout << "Cube root: " << cbrt(number) << endl;
            break;
        }
         case 9:
        {
            int num;

            cout << "Enter a number: ";
            cin >> num;

            if(num % 2 == 0)
                cout << "Even Number" << endl;
            else
                cout << "Odd Number" << endl;

            break;
        }
         case 10:
        {
            int num;
            bool isPrime = true;

            cout << "Enter a number: ";
            cin >> num;

            if (num <= 1)
                isPrime = false;
            else
            {
                for (int i = 2; i <= sqrt(num); i++)
                {
                    if (num % i == 0)
                    {
                        isPrime = false;
                        break;
                    }
                }
            }

            if (isPrime)
                cout << "Prime Number" << endl;
            else
                cout << "Composite Number" << endl;

            break;
        }
         case 11:
        {
            int num;
            long long factorial = 1;

            cout << "Enter a number: ";
            cin >> num;

            if (num < 0)
                cout << "Factorial is not defined for negative numbers" << endl;
            else
            {
                for (int i = 1; i <= num; i++)
                {
                    factorial *= i;
                }
                cout << "Factorial of " << num << " is " << factorial << endl;
            }

            break;
        }
        case 12:
        {
            double total, obtained;
            cout << "Enter total marks and obtained marks: ";
            cin >> total >> obtained;

            if (total > 0)
            {
                double percentage = (obtained / total) * 100;
                cout << "Percentage: " << percentage << "%" << endl;
            }
            else
            {
                cout << "Total marks must be greater than zero" << endl;
            }

            break;
        }
         default:
        cout << "invalid choice" << endl;
    }
    

}
return;
}


void guess_game()
{
    int maxNumber;
    int score = 100;
    int attempts = 0;
    int guessnumber;

    static int bestScore = 0;

    cout << "Select Difficulty:\n";
    cout << "1. Easy (1-50)\n";
    cout << "2. Medium (1-100)\n";
    cout << "3. Hard (1-500)\n";

    int level;
    cin >> level;

    if(level == 1)
        maxNumber = 50;
    else if(level == 2)
        maxNumber = 100;
    else
        maxNumber = 500;

    int secretnumber = rand() % maxNumber + 1;

    cout << "\nWelcome to the Number Guessing Game!\n";
    cout << "Guess a number between 1 and "
         << maxNumber << endl;

    do
    {
        cout << "\nEnter your guess: ";
        cin >> guessnumber;

        attempts++;

        int diff = abs(guessnumber - secretnumber);

        if(diff <= 5 && guessnumber != secretnumber)
            cout << "🔥 Extremely Close!\n";
        else if(diff <= 15)
            cout << "😊 Close!\n";
        else if(diff <= 30)
            cout << "🙂 Not too far!\n";
        else
            cout << "🥶 Very Far!\n";

        if(secretnumber % 5 == 0)
            cout << "Hint: Secret number is a multiple of 5\n";

        if(secretnumber % 2 == 0)
            cout << "Hint: Secret number is Even\n";
        else
            cout << "Hint: Secret number is Odd\n";

        if(guessnumber < secretnumber)
        {
            cout << "Too Low!\n";
            score -= 10;
            cout << "Remaining Score: " << score << endl;
        }
        else if(guessnumber > secretnumber)
        {
            cout << "Too High!\n";
            score -= 10;
            cout << "Remaining Score: " << score << endl;
        }
        else
        {
            if(score > bestScore)
                bestScore = score;

            cout << "\n🎉 Congratulations!\n";
            cout << "Attempts: " << attempts << endl;
            cout << "Score: " << score << endl;
            cout << "Best Score: " << bestScore << endl;
        }

    } while(guessnumber != secretnumber);

    char again;

    cout << "\nPlay Again? (y/n): ";
    cin >> again;

    if(again == 'y' || again == 'Y')
    {
        guess_game();
    }
    return;
}

void quiz_game()
{
string questions[5] =
{
"1. Capital of India?",
"2. 5 + 7 = ?",
"3. C++ kis type ki language hai?",
"4. Largest planet in Solar System?",
"5. HTML ka full form?"
};

string options[5][4] =
{
    {"A. Mumbai", "B. Delhi", "C. Kolkata", "D. Chennai"},
    {"A. 10", "B. 11", "C. 12", "D. 13"},
    {"A. Programming Language", "B. Browser", "C. OS", "D. Database"},
    {"A. Earth", "B. Mars", "C. Jupiter", "D. Venus"},
    {"A. Hyper Text Markup Language", "B. High Text Machine Language", "C. Hyper Tool Markup Language", "D. None"}
};

char answers[5] = {'B', 'C', 'A', 'C', 'A'};

int score = 0;
char userAnswer;

cout << "\n===== QUIZ GAME =====\n";

for(int i = 0; i < 5; i++)
{
    cout << "\n" << questions[i] << endl;

    for(int j = 0; j < 4; j++)
    {
        cout << options[i][j] << endl;
    }

    cout << "Your Answer: ";
    cin >> userAnswer;

    if(toupper(userAnswer) == answers[i])
    {
        cout << "Correct!\n";
        score++;
    }
    else
    {
        cout << "Wrong!\n";
    }
}

cout << "\n===== RESULT =====\n";
cout << "Score: " << score << "/5" << endl;

if(score == 5)
    cout << "Excellent!\n";
else if(score >= 3)
    cout << "Good Job!\n";
else
    cout << "Keep Practicing!\n";

}

 void displayBoard(char board[])
{
    cout << "\n";
    cout << " " << board[1] << " | " << board[2] << " | " << board[3] << endl;
    cout << "---+---+---" << endl;
    cout << " " << board[4] << " | " << board[5] << " | " << board[6] << endl;
    cout << "---+---+---" << endl;
    cout << " " << board[7] << " | " << board[8] << " | " << board[9] << endl;
    cout << "\n";
}
bool checkWin(char board[])
{
    return
    (board[1]==board[2] && board[2]==board[3]) ||
    (board[4]==board[5] && board[5]==board[6]) ||
    (board[7]==board[8] && board[8]==board[9]) ||
    (board[1]==board[4] && board[4]==board[7]) ||
    (board[2]==board[5] && board[5]==board[8]) ||
    (board[3]==board[6] && board[6]==board[9]) ||
    (board[1]==board[5] && board[5]==board[9]) ||
    (board[3]==board[5] && board[5]==board[7]);
}

void tic_tac_toe()
{
    char board[10] =
    {' ', '1', '2', '3', '4', '5', '6', '7', '8', '9'};

    char player = 'X';
    int move;
    int turns = 0;

    while(true)
    {
        displayBoard(board);

        cout << "Player " << player
             << ", enter position (1-9): ";
        cin >> move;

        if(move < 1 || move > 9 ||
           board[move] == 'X' ||
           board[move] == 'O')
        {
            cout << "Invalid Move!\n";
            continue;
        }

        board[move] = player;
        turns++;

        if(checkWin(board))
        {
            displayBoard(board);
            cout << "Player "
                 << player
                 << " Wins!\n";
            break;
        }

        if(turns == 9)
        {
            displayBoard(board);
            cout << "Match Draw!\n";
            break;
        }

        player = (player == 'X') ? 'O' : 'X';
    }
}


int main()
    {
    int choice;
    srand(time(0));


    while (true)
    {   

    cout << "\n======Menu=====" << endl;
    cout << "1.student_info" << endl;
    cout << "2.calculater_menu" << endl;
    cout << "3.guess_game" << endl;
    cout << "4.quiz_game" << endl;
    cout << "5.tic_tac_toe" << endl;
    cout << "6.Exit" << endl;

    cout << "Enter your choice: ";
    cin >> choice;

    switch(choice)
    {
        case 1:
            studentInfo();
            break;

        case 2:
            calculater_menu();
            break;

        case 3:
            guess_game();
            break;

        case 4:
            quiz_game();
            break;

            case 5:
            tic_tac_toe();
            break;

            case 6:
            cout << "Thank you for visiting mini app" << endl;
            return 0;

        default:
            cout << "Invalid choice" << endl;
    }
    }

    return 0;
}

