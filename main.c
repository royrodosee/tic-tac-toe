#include <stdio.h>

char board[3][3] = {{'1','2','3'},{'4','5','6'},{'7','8','9'}};

void drawBoard() {
    printf("\n");
    for(int i=0;i<3;i++) {
        for(int j=0;j<3;j++)
            printf(" %c ", board[i][j]);
        printf("\n");
    }
}

int checkWin() {
    for(int i=0;i<3;i++)
        if(board[i][0]==board[i][1] && board[i][1]==board[i][2])
            return 1;
    for(int j=0;j<3;j++)
        if(board[0][j]==board[1][j] && board[1][j]==board[2][j])
            return 1;
    if(board[0][0]==board[1][1] && board[1][1]==board[2][2]) return 1;
    if(board[0][2]==board[1][1] && board[1][1]==board[2][0]) return 1;
    return 0;
}

int main() {
    int choice, player = 1, row, col;
    char mark;
    for(int moves=0; moves<9 && !checkWin(); moves++) {
        drawBoard();
        player = (moves%2)+1;
        mark = (player==1)?'X':'O';
        printf("Player %d, enter the number: ", player);
        scanf("%d", &choice);
        row = (choice-1)/3;
        col = (choice-1)%3;
        if(board[row][col]!='X' && board[row][col]!='O')
            board[row][col] = mark;
        else {
            printf("Invalid move! Try again.\n");
            moves--;
        }
    }
    drawBoard();
    if(checkWin())
        printf("Player %d wins!\n", player);
    else
        printf("It's a tie!\n");
    return 0;
}
