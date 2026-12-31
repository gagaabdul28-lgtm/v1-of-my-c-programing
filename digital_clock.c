I chway ygfttt#include <stdio.h>
#include <time.h>

int main()
{
    char digits[10][5][6] = {
        {"#####", "#   #", "#   #", "#   #", "#####"},  /* 0 */
        {"    #", "    #", "    #", "    #", "    #"},  /* 1 */
        {"#####", "    #", "#####", "#    ", "#####"},  /* 2 */
        {"#####", "    #", "#####", "    #", "#####"},  /* 3 */
        {"#   #", "#   #", "#####", "    #", "    #"},  /* 4 */
        {"#####", "#    ", "#####", "    #", "#####"},  /* 5 */
        {"#####", "#    ", "#####", "#   #", "#####"},  /* 6 */
        {"#####", "    #", "    #", "    #", "    #"},  /* 7 */
        {"#####", "#   #", "#####", "#   #", "#####"},  /* 8 */
        {"#####", "#   #", "#####", "    #", "#####"}   /* 9 */
    };

    char colon[5][4] = {"   ", " # ", "   ", " # ", "   "};

    time_t now;
    time_t last = 0;
    struct tm *t;
    int h, m, s;
    int row;

    while (1)
    {
        now = time(NULL);

        if (now != last)
        {
            t = localtime(&now);
            h = t->tm_hour;
            m = t->tm_min;
            s = t->tm_sec;

            printf("\033[2J\033[H");   /* clear the screen */
            printf("Digital Clock (press Ctrl+C to stop)\n\n");

            printf("\033[32m");       /* green color on */

            for (row = 0; row < 5; row++)
            {
                printf("%s %s %s %s %s %s %s %s\n",
                       digits[h / 10][row], digits[h % 10][row], colon[row],
                       digits[m / 10][row], digits[m % 10][row], colon[row],
                       digits[s / 10][row], digits[s % 10][row]);
            }

            printf("\033[0m");        /* color back to normal */
            fflush(stdout);
            last = now;
        }
    }

    return 0;
}
