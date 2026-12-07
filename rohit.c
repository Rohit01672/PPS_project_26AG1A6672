
#include <stdio.h>

int main()
{
    int a[4][4] = {0};
    int i, j, choice, score = 0;

    a[0][0] = 2;
    a[1][1] = 2;

    while(1)
    {
        printf("\n--- 2048 GAME ---\n");
        printf("Score: %d\n", score);

        for(i = 0; i < 4; i++)
        {
            for(j = 0; j < 4; j++)
                printf("%4d", a[i][j]);
            printf("\n");
        }

        printf("\n1. Left");
        printf("\n2. Right");
        printf("\n3. Up");
        printf("\n4. Down");
        printf("\n5. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        if(choice == 5)
            break;

        if(choice < 1 || choice > 4)
        {
            printf("Invalid choice!\n");
            continue;
        }

        if(choice == 1 || choice == 2)
        {
            for(i = 0; i < 4; i++)
            {
                int temp[4] = {0}, k = 0;

                if(choice == 1)
                {
                    for(j = 0; j < 4; j++)
                        if(a[i][j] != 0)
                            temp[k++] = a[i][j];

                    for(j = 0; j < 3; j++)
                        if(temp[j] == temp[j+1] && temp[j] != 0)
                        {
                            temp[j] *= 2;
                            score += temp[j];
                            temp[j+1] = 0;
                        }

                    k = 0;
                    for(j = 0; j < 4; j++)
                        if(temp[j] != 0)
                            a[i][k++] = temp[j];

                    while(k < 4)
                        a[i][k++] = 0;
                }
                else
                {
                    for(j = 3; j >= 0; j--)
                        if(a[i][j] != 0)
                            temp[k++] = a[i][j];

                    for(j = 0; j < 3; j++)
                        if(temp[j] == temp[j+1] && temp[j] != 0)
                        {
                            temp[j] *= 2;
                            score += temp[j];
                            temp[j+1] = 0;
                        }

                    k = 0;
                    for(j = 0; j < 4; j++)
                        if(temp[j] != 0)
                            a[i][3-k++] = temp[j];

                    while(k < 4)
                        a[i][3-k++] = 0;
                }
            }
        }
        else
        {
            printf("Up and Down movements are not included in this basic version.\n");
            continue;
        }

        for(i = 0; i < 4; i++)
        {
            for(j = 0; j < 4; j++)
            {
                if(a[i][j] == 0)
                {
                    a[i][j] = 2;
                    i = 4;
                    break;
                }
            }
        }
    }

    printf("\nFinal Score: %d\n", score);
    printf("Thank you for playing!\n");

    return 0;
}

