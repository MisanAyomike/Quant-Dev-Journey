#include "Random.h"
#include <iostream>
#include <string>
using namespace std;

bool questions(string x)
{
    if (x.empty()) 
    {
        cout<<"Invalid entry, please try again"<<'\n';
        return 1;
    }
    for (int i{}; i< x.length(); i++)
    {
        if (x[i] < '0' || x[i] > '9')
        {   
            cout<<"Invalid entry please try again!"<< '\n';
            return 1;
        }
    }
    return 0;
}

int main()
{ 
    string min{""}, max{""}, tries{""}, guess{""}, repeat{""};;
    bool f1{0}, f2{0}, f3{0}, f4{0};
    do
    {
        cout<<"Let's play a guessing game. \n";
        do
        {
            f1=0;
            cout<<"Enter a min number you want me to create the guess from: ";
            getline(cin, min);
            f1=questions(min);
        }
        while (f1==1);

        do
        {
            f2 = 0;
            cout<<"Enter a max number you want me to create the guess from: ";
            getline(cin, max);
            f2=questions(max);
            if (f2 == 0 && stoi(max) < stoi(min))
            {
                cout << "Max cannot be smaller than min, please try again!\n";
                f2 = 1;
            }
        }
        while (f2==1);   

        do
        {
            f3=0;
            cout<<"Enter how many tries you want: !";
            getline(cin, tries);
            f3=questions(tries);
        }
        while (f3==1);     

        int rand_num {Random::get(stoi(min), stoi(max))};
        cout <<"I'm thinking of a number between "<< min<<" and "<<max<<". You have "<<tries<<" tries to guess what it is."<<'\n';
        int count{1};
        do
        {
            do
            {
                f4 = 0;
                cout << "Guess #" << count << ": ";
                getline(cin, guess);
                f4 = questions(guess);
            }
            while (f4 == 1);

            if (stoi(guess)<stoi(min) || stoi(guess)>stoi(max))
                cout<<"Your guess is out of bounds, Try again!\n";
            else if (stoi(guess) > rand_num)
            {
                cout<<"Your guess is too high."<<'\n';
                count++;                
            }
            else if (stoi(guess) < rand_num)
            {
                cout<<"Your guess is too low."<<'\n';
                count++;
            }                
        }
        while (count <= stoi(tries) && stoi(guess) != rand_num);
        if (stoi(guess) == rand_num)
            cout<<"Yay, you're correct!!!"<<'\n';
        else
            cout<<"Sorry, you lose. The correct number was "<< rand_num<<". \n";
        do 
        {
            cout<<"Would you like to play again (y/n)? ";
            getline(cin, repeat);
        }
        while (repeat != "n" && repeat != "y");
        
    }
    while (repeat == "y");
    return 0;

}