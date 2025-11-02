#include <stdio.h>
int main() {
    int present_days, number_students;
    float attendance, avg_attendance = 0, total_attendance = 0;
    int eligible = 0, not_eligible = 0;
    int i = 1;
    printf("Enter number of students: ");
    scanf("%d", &number_students);
    do {
        printf("\nEnter student %d number of days present (out of 30): ", i);
        scanf("%d", &present_days);
        if (present_days > 30 || present_days < 0) {
            printf(" Invalid Input! Days must be between 0 and 30 \n");
            return 0;
        }
        attendance = (present_days / 30.0) * 100;
        printf("Student %d attendance percentage: %.2f%%\n", i, attendance);
        if (attendance >= 75) {
            printf("Student %d is Eligible for exam.\n", i);
            eligible++;
        } else {
            printf("student %d is NOT Eligible for exam.\n", i);
            not_eligible++;
        }
        total_attendance += attendance;
        i++;
    } while (i <= number_students);
    avg_attendance = total_attendance / number_students;
    printf(" Summary of %d Students\n", number_students);
    printf("Eligible for Exam: %d\n", eligible);
    printf("Not Eligible for Exam: %d\n", not_eligible);
    printf("Average Attendance: %.2f%%\n", avg_attendance);
    return 0;
}