#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<string.h>
#include<math.h>
#include<time.h>
#include<unistd.h>

void intro();
char PvP();
typedef char Symbol;
bool checkwin(char board[3][3], char usercheck);

int main()
{


	intro();

	PvP();

}

void intro() {
	printf("Welcome to TIC TAC TOE game\n");
	printf("\n HERE ARE THE RULES \n");
	printf("1.User can only use between X and O\n");
	printf("2.The game uses concept of matrices to fill out player's response\n");
	printf("3.the players can't use one space of array twice, it will result in an error\n");
	printf("the pllayer gets two option, either ro player with computer or play with another player\n");
}

char PvP() {

	printf("baisc map of this game\n \n");

	for(int i = 1; i < 4; i++) {
		for(int j = 1; j < 4; j++) {
			printf("A%d%d ", i, j);
		}

		printf("\n");
	}

	printf("\n Here's how to play this game\n \n");
	printf("1. First, the system will assign what symbols players must use.\n");
	printf("2. Players must fill out the row number and column number at which they want to add their symbol.\n");
	printf("3. no player should add the same column and row number that they already filled before.\n");

	char repo;

	srand(time(NULL));

	int loadmax = 15;
	int loadmin = 1;

	int loading = (rand() % (loadmax - loadmin + 1)) + loadmin;


	printf("Do yo understand the rules\n");
	printf("choose A or B\n\n A. yes\nB. no\n");
	scanf(" %c", &repo);

	do {
		if(repo == 'A' || repo == 'a') {
			printf("The system is assigning you symbols to use in the game please wait.\n");
			for(int S = 0; S < loading; S++) {
				printf("Loading.");
				sleep(1);
				printf(".");
				sleep(1);
				printf(".\n");
			}
		} else if(repo == 'B' || repo == 'b') {
			while(repo == 'B' || repo == 'b') {

				printf("\nPLEASE READ THE RULES AGAIN!\n");
				printf("\n Here's how to play this game\n");
				printf("1. First, the system will assign what symbols players must use.\n");
				printf("2. Players must fill out the row number and column number at which they want to add their symbol.\n");
				printf("3. no player should add the same column and row number that they already filled before.\n");

				printf("Do yo understand the rules\n");
				printf("choose A or B\n\n A. yes\nB. no\n");
				scanf(" %c", &repo);

			}
		} else {
			do {
				printf("Wrong input, try again!: ");
				scanf(" %c", &repo);
			} while(repo != 'A' && repo != 'a' && repo != 'B' && repo != 'b' );
		}

	} while(repo != 'A' && repo != 'a');

	Symbol user1;
	Symbol user2;

	srand(time(NULL));

	int max = 2;
	int min = 1;

	int x = (rand() % (max - min + 1)) + min;

	if(x == 1) {
		printf("\nthe system chooses player1 = X\nthe system chooses player2 = O");
		user1 = 'X';
		user2 = 'O';
	} else {
		printf("\nthe system chooses player1 = O\nthe system chooses player2 = X");
		user2 = 'X';
		user1 = 'O';
	}


	printf("\nGame starts!\n");

	char board[3][3];

	int row;
	int col;

	int row2;
	int col2;

	for(int i= 0; i < 3; i++) {
		for(int j= 0; j < 3; j++) {
			board[i][j] = ' ';
		}
	}

	for(int turn = 1; turn <= 5; turn++) {

		printf("player 1 turn\n");

		printf("enter row num: ");
		scanf("%d", &row);

		printf("enter col num: ");
		scanf("%d", &col);

		if(row > 2 || col > 2 || row < 0 || col< 0) {
			while(row > 2 || col > 2 || row < 0 || col< 0) {
				printf("You can only choose numbers 0-2\n plz try again\n");

				printf("player 1 turn\n");

				printf("enter row num: ");
				scanf("%d", &row);

				printf("enter col num: ");
				scanf("%d", &col);
			}
		} else if(board[row][col] != ' ') {
			while(board[row][col] != ' ') {
				printf("same input provided from both players\n");
				printf("plz change your input\n");

				printf("player 1 turn\n");

				printf("enter row num: ");
				scanf("%d", &row);

				printf("enter col num: ");
				scanf("%d", &col);
			}
		}


		board[row][col] = user1;

		for(int i= 0; i < 3; i++) {
			for(int j= 0; j < 3; j++) {
				printf(" %c", board[i][j]);
			}
			printf("\n");
		}


		if(checkwin(board, user1)) {
			printf("Player 1 wins");
			break;
		} else if(checkwin(board, user2)) {
			printf("Player 2 wins");
			break;
		} else if(turn == 5) {
			printf("game draw");
			break;
		}

		printf("\n");

		printf("player 2 turn\n");

		printf("enter row num: ");
		scanf("%d", &row2);

		printf("enter col num: ");
		scanf("%d", &col2);

		if( row2 > 2 || col2 > 2  || row2 < 0 || col2 < 0 ) {
			while( row2 > 2 || col2 > 2  || row2 < 0 || col2 < 0 ) {
				printf("You can only choose numbers 0-2\n plz try again\n");

				printf("player 2 turn\n");

				printf("enter row num: ");
				scanf("%d", &row2);

				printf("enter col num: ");
				scanf("%d", &col2);
			}
		} else if(board[row2][col2] != ' ') {
			while(board[row2][col2] != ' ') {
				printf("same input provided from both players\n");
				printf("plz change your input\n");

				printf("player 2 turn\n");

				printf("enter row num: ");
				scanf("%d", &row2);

				printf("enter col num: ");
				scanf("%d", &col2);
			}
		}


		board[row2][col2] = user2;
		for(int i= 0; i < 3; i++) {
			for(int j= 0; j < 3; j++) {
				printf(" %c", board[i][j]);
			}
			printf("\n");
		}

		if(checkwin(board, user1)) {
			printf("Player 1 wins");
			break;
		} else if(checkwin(board, user2)) {
			printf("Player 2 wins");
			break;
		} else if(turn == 5) {
			printf("game draw");
			break;
		}

	}


}



bool checkwin(char board[3][3], char usercheck) {

	if(board[0][0] == usercheck && board [1][1] ==  usercheck && board[2][2] == usercheck) {
		return true;
	} else if(board[0][2] == usercheck && board [1][1] ==  usercheck && board[2][0] == usercheck) {
		return true;
	} else if(board[0][0] == usercheck && board [1][0] ==  usercheck && board[2][0] == usercheck) {
		return true;
	} else if(board[0][1] == usercheck && board [1][1] ==  usercheck && board[2][1] == usercheck) {
		return true;
	} else if(board[0][2] == usercheck && board [1][2] ==  usercheck && board[2][2] == usercheck) {
		return true;
	} else if(board[0][0] == usercheck && board [0][1] ==  usercheck && board[0][2] == usercheck) {
		return true;
	} else if(board[1][0] == usercheck && board [1][1] ==  usercheck && board[1][2] == usercheck) {
		return true;
	} else if(board[2][0] == usercheck && board [2][1] ==  usercheck && board[2][2] == usercheck) {
		return true;
	} else {
		return false;
	}
}









