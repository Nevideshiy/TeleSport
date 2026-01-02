#include <Arduboy2.h>

Arduboy2 arduboy;

#define GAME_TITLE  0
#define GAME_SELECT  1 
#define PONG_TITLE  2 
#define TENNIS  3 
#define FOOTBALL  4 
#define BASKETBALL  5 
#define HOCKEY  6 
#define PONG_1_PLAYER  7 
#define PONG_2_PLAYERS  8 

int gameState = GAME_TITLE;

void setup() 
{
  arduboy.begin();
  arduboy.clear();
  arduboy.setFrameRate(60);
}

void loop() 
{
  if (!arduboy.nextFrame()) return;
  
  arduboy.clear();
  arduboy.pollButtons();

  switch(gameState)
  {
    case GAME_TITLE:
      titlescreen();
      break;

    case GAME_SELECT:
      arduboy.clear();
      SelectScreen();
      break;

    case PONG_TITLE:
      arduboy.clear();
      pongTitle();
      break;

    case TENNIS:
      arduboy.clear();
      tennis();
      break;

    case FOOTBALL:
      arduboy.clear();
      football();
      break;

    case BASKETBALL:
      arduboy.clear();
      basketball();
      break;

    case HOCKEY:
      arduboy.clear();
      hockey();
      break;

    case PONG_1_PLAYER:
      arduboy.clear();
      pong1Player();
      break;

    case PONG_2_PLAYERS:
      arduboy.clear();
      pong2Players();
      break;
  }
  arduboy.display();
}