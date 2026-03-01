#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(0));
    /* 1 --> Stone
      2 --> Paper
     3 --> Scissors */
    int player, computer = (rand() % 3) + 1;
    printf("Stone, Paper, Scissors ? --> ");
    scanf("%d", &player);
    printf("%d\n", computer);

    if ((player == 1 && computer == 1) || (player == 2 && computer == 2) || (player == 3 && computer == 3))
    {
        printf("Draw!");
    }
    if ((player == 1 && computer == 2) || (player == 2 && computer == 3) || (player == 3 && computer == 1))
    {
        printf("You Lose!");
    }
    if ((player == 2 && computer == 1) || (player == 3 && computer == 2) || (player == 1 && computer == 3))
    {
        printf("You Win!");
    }

    return 0;
}