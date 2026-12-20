#include<iostream>
#include<string>
using namespace std;

int main (){
    int age,height,bounty;
    string pirate [7] = {"Chopper","Usopp","Sanji","Zoro","Brook","Franky","Jinbe"};
    cout << "Enter your age: " ;
    cin >> age ;
    if (age <= 25){
        cout << "Enter your height: ";
        cin >> height ;
        if(height < 100){
            cout << "Your character = " << pirate[0];
        }else if(height < 180){
             cout << "Your character = " << pirate[1];
        }else{
            cout << "Enter your bounty: ";
            cin >> bounty ;
            if(bounty > 1100000000){
                 cout << "Your character = " << pirate[3];
            }else{
                 cout << "Your character = " << pirate[2];
            }
        }
    } else if (age <= 60){
        cout << "Enter your bounty: ";
        cin >> bounty ;
        if (bounty > 500000000){
             cout << "Your character = " << pirate[6];
        }else {
             cout << "Your character = " << pirate[5];
        }
    }else{
        cout << "Your character = " << pirate[4];
    }

    return 0;
}