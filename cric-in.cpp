#include<iostream>
#include<unistd.h>
#include<ctime>
#include<cstring>
// #include "game.h"
// #include "player.h"
// #include "team.h"

using namespace std;

int main(){
    cout<<"\t\t\t-----------------------------------"<<endl;
    cout<<"\t\t\t--------------CRIC-IN--------------"<<endl;
    cout<<"\t\t\t-----------------------------------"<<endl;

    sleep(1.4);

    cout<<"\n\t\t\t````````````Welcome User````````````\n"<<endl;

    sleep(1.2);

    cout<<"\t~~~~~ Some Basic Instructions ~~~~~\n"<<endl;

    sleep(1);

    cout<<"1. Each team will have 4 players."<<endl<<
    "2. The players for each team will be selected by the user from the given pool of 11 players."<<endl<<
    "3. The sequence in which the players are selected for each team will decide the batting and bowling sequence for that team. For example, if Team A has Virat, Rohit, Dhawan, and Rahul Virat will be the first player to bat or ball."<<endl<<
    "4. The team who wins the toss will decide to either bat or bowl first"<<endl<<
    "5. Each innings will be of 6 balls."<<endl<<
    "6.In each innings, only one bowler from the bowling team will bowl all the 6 deliveries and at a time one batsman from the batting team will bat until he is declared out."<<endl<<
    "7. The first player from the bowling team will be always selected to bowl first and the first player from the batting team will be always selected to bat first"<<endl<<
    "8. In each delivery, possible runs can be scored from 0 to 6. If a batsman scores 0 runs he will be declared OUT and the next batsman in sequence will start batting"<<endl<<
    "9. When a batsman is OUT, the next batsman from the batting team in sequence will start batting"<<endl<<
    "10.Match End criteria."<<endl<<
    "a) If runs scored by TeamA is greater than the opponent TeamB, then TeamA will win the game or vice-versa."<<endl<<
    "b) If runs scored by TeamA and TeamB are the same then the match will draw."<<endl;

    sleep(1);

    string Continue;
    cout<<"\nRead all the rules"<<endl;
    while(1){
        cout<<"Click Y to continue"<<endl;
        cin>>Continue;
        if(Continue=="y"){
            break;
        }
        else{
            cout<<"Read again...";
        }
    }

    cout<<"\n\t\t\t******* Initializing **";

    sleep(1);

    cout<<"*";
    sleep(1);
    cout<<"*";
    sleep(1);
    cout<<"*";
    sleep(1);
    cout<<"*";
    sleep(1);
    cout<<"*"<<endl;
    
    cout<<"\n\t\t-------- Choose teams --------\n"<<endl;
    sleep(1);

    cout<<"list of players:"<<endl;
    sleep(1);
    cout<<"1.Travis Head"<<endl;
    sleep(1);
    cout<<"2.Suryakumar Yadav"<<endl;
    sleep(1);
    cout<<"3.AB de Villiars"<<endl;
    sleep(1);
    cout<<"4.Chris Gayle"<<endl;
    sleep(1);
    cout<<"5.Brendon McCullum"<<endl;
    sleep(1);
    cout<<"6.Jaques Kallis"<<endl;
    sleep(1);
    cout<<"7.Ravindra Jadeja"<<endl;
    sleep(1);
    cout<<"8.Pat Cummins"<<endl;
    sleep(1);
    cout<<"9.Trent Boult"<<endl;
    sleep(1);
    cout<<"10.Jasprit Bumrah"<<endl;
    sleep(1);
    cout<<"11.Rashid Khan"<<endl;
    return 0;
}