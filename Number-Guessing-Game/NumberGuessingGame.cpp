
#include <bits/stdc++.h>
using namespace std;

int NumberGeneratingFunction(int n)
{
    int high = pow(10, n) - 1;

    int randomNumber = rand() % high + 1;

    return randomNumber;
}

void logic(int x)
{
    int guess;
    int count = 1;

    cout << "Guess the number: ";
    cin >> guess;

    while(guess != x)
    {
        if(guess < x)
        {
            cout << "Too low! Try again: ";
        }
        else
        {
            cout << "Too high! Try again: ";
        }

        cin >> guess;
        count++;
    }

    cout << "Congratulations! You guessed the number!" << endl;
    cout << "Number of attempts: " << count << endl;
}

int main()
{
    srand(time(0));

    cout << "Welcome to the Number Guessing Game!" << endl;

    cout << "Please enter up to how many digits you want to guess: ";

    int n;
    cin >> n;

    if(n < 1 || n > 9)
    {
        cout << "Invalid input!" << endl;
        return 0;
    }

    int x = NumberGeneratingFunction(n);

    logic(x);

    return 0;
}
