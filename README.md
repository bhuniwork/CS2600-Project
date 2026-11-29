# CS2600-Project, Group Two, ASCII Dungeon Game
------------------------
# PURPOSE

To create a simple, interactive, text-based, dungeons game that allows for the following:

1) Use ASCII Patterns to create a dungeon, showcasing to the user where they can move, where items are located, where enemies are located, and the walls of the dungeon.
2) Given the player's input, allow them to move up, down, left, or right in the dungeon
3) When in battle, allow the player to choose either to attack an enemy or use an item
4) Use ASCII Patterns to visualize the enemy on screen
5) Implement a turn-based battle system, where the player has their turn first, then the enemy, then the player, and so on until one of their health reaches 0.
6) Implement audio when the player attacks, gets attacked, uses an item, move around the dungeon, wins a battle, and loses a battle.
7) Give user the ability to quit the game at any time
8) Validate the user's input to avoid unexpected crashes

--------------------------
# HOW TO USE IT

1) Type make in the terminal, this will create the executable called game
2) Type ./game in the terminal, or if using gdb, type gdb game in the terminal
3) Items are indicated by $, try to collect as many as you can
4) Enemies are indicated by e, try to avoid as many as possible
5) Use WASD keys to move up, left, down, and right, respectively
6) To start the game, press capital S on your keyboard
7) To quit the game at any time, press capital Q on your keyboard
8) To "win", you must reach the exit of the dungeon (the place on the dungeon without a # on the outermost layer of the dungeon)
9) When it battle, type 1 to attack an enemy or type 2 to use an item
10) When using an item, type the numerical value corresponding to the item in your inventory (without the .)


 
