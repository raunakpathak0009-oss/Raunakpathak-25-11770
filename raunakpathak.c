#include <stdio.h>

#define MAX 100

void inputAttendance(int att[], int n);
void displayAttendance(int att[], int n);
void countAttendance(int att[], int n);

int main() {
    int attendance[MAX];
    int students, choice;

    printf("Enter number of students: ");
    scanf("%d", &students);

    if (students <= 0 || students > MAX) {
        printf("Invalid number of students!\n");
        return 0;
    }

    do {
        printf("\n===== Student Attendance Management =====\n");
        printf("1. Enter Attendance\n");
        printf("2. Display Attendance\n");
        printf("3. Count Present & Absent\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                inputAttendance(attendance, students);
                break;

            case 2:
                displayAttendance(attendance, students);
                break;

            case 3:
                countAttendance(attendance, students);
                break;

            case 4:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (choice != 4);

    return 0;
}

void inputAttendance(int att[], int n) {
    int i;
    printf("\nEnter attendance (1 = Present, 0 = Absent)\n");

    for (i = 0; i < n; i++) {
        printf("Student %d: ", i + 1);
        scanf("%d", &att[i]);

        if (att[i] != 0 && att[i] != 1) {
            printf("Invalid input! Marked as Absent.\n");
            att[i] = 0;
        }
    }
}

void displayAttendance(int att[], int n) {
    int i;
    printf("\n--- Attendance Record ---\n");

    for (i = 0; i < n; i++) {
        printf("Student %d: %s\n", i + 1,
               att[i] == 1 ? "Present" : "Absent");
    }
}

void countAttendance(int att[], int n) {
    int i, present = 0, absent = 0;

    for (i = 0; i < n; i++) {
        if (att[i] == 1)
            present++;
        else
            absent++;
    }

    printf("\nTotal Present Students: %d", present);
    printf("\nTotal Absent Students : %d\n", absent);
}
