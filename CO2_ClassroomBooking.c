#include <stdio.h>

struct Booking {
    int roomNo;
    char date[15];
};

int main() {
    struct Booking b[3] = {
        {101, "10-06-2026"},
        {102, "11-06-2026"},
        {103, "12-06-2026"}
    };

    int i;

    printf("Booking Records\n");

    for(i = 0; i < 3; i++) {
        printf("Room: %d Date: %s\n",
               b[i].roomNo,
               b[i].date);
    }

    return 0;
}