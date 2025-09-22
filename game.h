#include<iostream>
#include<cstring>
#include<unistd.h>
#include "team.h"
#include "player.h"

class Game{
    public:
    std::string Players[11];
    std::string TeamA[4];
    std::string TeamB[4];
    int delivery[6];
    int innings;
    team *T1;
    team *T2;
    Player *batsman;
    Player *bowler;
};
