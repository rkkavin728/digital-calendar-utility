#include <stdio.h>
#include <stdlib.h>

const char *monthName[] = {"January","February","March","April",
    "May","June","July","August","September","October",
    "November","December"};

int isLeap(int y) {
    return (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0);
}

int daysInMonth(int m, int y) {
    int days[] = {31,28,31,30,31,30,31,31,30,31,30,31};
    if (m == 2 && isLeap(y))
        return 29;
    return days[m - 1];
}

int startDay(int m, int y) {   /* 0 = Sunday */
    static int t[] = {0,3,2,5,0,3,5,1,4,6,2,4};
    if (m < 3) y--;
    return (y + y/4 - y/100 + y/400 + t[m-1] + 1) % 7;
}

int readInt(const char *msg, int lo, int hi) {
    int v, r;
    while (1) {
        printf("%s", msg);
        r = scanf("%d", &v);
        if (r == EOF) exit(0);
        if (r == 1 && v >= lo && v <= hi)
            return v;
        printf("Invalid input! Enter %d to %d.\n", lo, hi);
        while (getchar() != '\n'); /* clear buffer */
    }
}

void printCalendar(int m, int y) {
    int i, d, start = startDay(m, y), n = daysInMonth(m, y);
    printf("\n  %s %d\n Su Mo Tu We Th Fr Sa\n", monthName[m-1], y);
    for (i = 0; i < start; i++)
        printf("   ");
    for (d = 1; d <= n; d++) {
        printf("%3d", d);
        if ((start + d) % 7 == 0)
            printf("\n");
    }
    printf("\n");
}

int main() {
    int ch, m, y;
    do {
        printf("\n==== DIGITAL CALENDAR UTILITY ====\n");
        printf("1. Days in a month\n2. Leap year check\n");
        printf("3. Show month calendar\n4. Exit\n");
        ch = readInt("Enter choice: ", 1, 4);
        switch (ch) {
        case 1:
            m = readInt("Enter month (1-12): ", 1, 12);
            y = readInt("Enter year (1-9999): ", 1, 9999);
            printf("%s %d has %d days.\n", monthName[m-1], y, daysInMonth(m, y));
            break;
        case 2:
            y = readInt("Enter year (1-9999): ", 1, 9999);
            printf("%d is %sa leap year.\n", y, isLeap(y) ? "" : "NOT ");
            break;
        case 3:
            m = readInt("Enter month (1-12): ", 1, 12);
            y = readInt("Enter year (1-9999): ", 1, 9999);
            printCalendar(m, y);
            break;
        case 4:
            printf("Thank you!\n");
        }
    } while (ch != 4);
    return 0;
}
