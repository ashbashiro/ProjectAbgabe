#include <stdio.h>
#include <stdlib.h>
#include <time.h>

char board[9];

void initBoard() {
    for (int i = 0; i < 9; i++)
        board[i] = ' ';
}

void printBoard() {
    printf("\n");
    printf(" %c | %c | %c \n", board[0], board[1], board[2]);
    printf("---+---+---\n");
    printf(" %c | %c | %c \n", board[3], board[4], board[5]);
    printf("---+---+---\n");
    printf(" %c | %c | %c \n", board[6], board[7], board[8]);
    printf("\n");
}

int win(char p) {
    int wins[8][3] = {
        {0,1,2},{3,4,5},{6,7,8},
        {0,3,6},{1,4,7},{2,5,8},
        {0,4,8},{2,4,6}
    };

    for (int i = 0; i < 8; i++)
        if (board[wins[i][0]] == p &&
            board[wins[i][1]] == p &&
            board[wins[i][2]] == p)
            return 1;

    return 0;
}

int boardFull() {
    for (int i = 0; i < 9; i++)
        if (board[i] == ' ')
            return 0;
    return 1;
}