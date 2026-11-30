#ifndef DUNGEON
#define DUNGEON

#include <stdbool.h>
#include "player.h"
#include "enemy.h"

bool initializeAudio(void);
void shutdownAudio(void);
void playAudio(const char *filename);
bool playSound(const char *filename);


//Method Headers
//
int positionX(void); //- returns a random position X
int positionY(void); //- returns a random position Y
void initializeDungeon(void); //- returns a 2D array of blank spaces and a border
void printDungeon(const Enemy *enemy); //- returns a dungeon with randomized item, walls, enemies, and centered player
void printAsciiArt(const char *filename); //- returns an ascii art of enemy
bool playerControl(char key, player *p); //- method determines player movement, where movement is represented by "WASD" and returns a dungeon with that new movement modification. Key represents WASD
void UIGameStart(void); //- returns a UI for the game start, with instructions and a title  

/*
//Local variables
char blank_space; //- black space character in dungeon
char wall; //- wall character in dungeon
char player; //- player character in dungeon
int numberCount; //- enemy spawn count (is random)
int numberCountItem; //- item spawn count (is random)
char enemy; //- enemy character in dungeon
char item; //- item character in dungeon
int tempRow; //- temporary row, allows for movement in dungeon.
int tempCol; //- temporary column, allows for movement in dungeon.
char key; //- 'WASD representation
char stop; //- TESTS function, kills game
*/

//Global Variables

extern char dungeon_platform[12][12]; //- 2d array representing the GRID of dungeon (Empty)
extern int health; //- Health of the player (initial: 100, subject to change)
extern int playerX; //- gives the center X of the player in the dungeon
extern int playerY; //- gives the center Y of the player in the dungeon
extern bool hitWall; //- returns true if player hits '#' character.
extern bool fightingEnemy; //Evaluates to true whenever player is engaged with the enemy.

#endif
