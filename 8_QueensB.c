/*------------------------------------------------------
* Filename: 8_Queens
* Description: Find A solution for the 8 queend puzzle
* Author: Amit Havakuk & Benaya Yesha'ayahu Halevi
-------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>

// The size of the board
#define SIZE 8

/*------------------------------------------------------
* Function Name - print_board - print the chess board
*
* Parameters –  board - the board we want to print
*
* Return Values - no return value, the function only prints
*
* Author - Amit Havakuk & Benaya Yesha'ayahu Halevi
-------------------------------------------------------*/
void print_board(char board[][SIZE]){
    for(int i =0; i < SIZE; ++i){
        for(int j = 0; j < SIZE; ++j){
            printf("%c  ", board[i][j]);
        }
        printf("\n");
    } 
}

/*------------------------------------------------------
* Function Name - is_threatened - check if specifiec square is threatened by a queen
*
* Parameters –  board - the board
                x - the row of the square
                y - the column of the square
*
* Return Values - no return value, the function only prints
*
* Author - Amit Havakuk & Benaya Yesha'ayahu Halevi
-------------------------------------------------------*/
int is_threatened(char board[][SIZE], int x, int y){
    for(int i = 0; i < SIZE; ++i){
        for(int j = 0; j < SIZE; ++j){
            // If the square is both queen and found in the same row/column/diagonal of our square, so it is threatened
            if(board[i][j] == '1' && (abs(y - j) == abs(x - i) || y == j || x == i))
                return 1;
        }
    }

    // The square is not threatened
    return 0;
}

/*------------------------------------------------------
* Function Name - queens_puzzle - solve the queen puzzle
*
* Parameters –  board - the board which will get the solution
*
* Return Values - the function return 1 if it solves the puzzle and 0 else
*
* Author - Amit Havakuk & Benaya Yesha'ayahu Halevi
-------------------------------------------------------*/
int queens_puzzle(char board[][SIZE]){
    static int queens = 0;
    static int solutions = 0;
    // If the puzzle has solved; end condition
    if(queens == 8)
        solutions += 1;
    for(int i = 0; i < SIZE; ++i){
        if(!is_threatened (board, queens, i)){
            board[queens][i] = '1';
            ++queens;

            // Successfully place a queen in the line, trying the next line
            queens_puzzle(board);
            
            // Trying the next place in the line
            --queens;
            board[queens][i] = '0';
        }
    }
    return solutions;
}

int main(){
    // Reset the board
    char board[SIZE][SIZE];
    for(int i =0; i < SIZE; ++i){
        for(int j = 0; j < SIZE; ++j){
            board[i][j] = '0';
        }
    }

    // Solve the puzzle
    int solutions = queens_puzzle(board);

    // Print the board
    printf("%d", solutions);

    return 0;
}