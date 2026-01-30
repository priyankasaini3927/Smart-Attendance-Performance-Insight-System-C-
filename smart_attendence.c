#include <stdio.h>

#define MAX_STUDENTS 100

typedef struct{
    int roll;
    char name[50];
    char department[30];
    int semester;

    int totalClasses;
    int classesAttended;
    float attendancePercentage;

    int internalMarks;
    int riskLevel;
}Student;

void addStudent(Student students[], int* count);
void recordAttendance(Student students[], int count);
void enterMarks(Student students[], int count);
void evaluatePerformance(Student *s);
void viewStudentReport(Student students[], int count);
void performanceInsights(Student students[], int count);
void saveDataToFile(Student students[], int count);
void loadDataFromFile(Student students[], int *count);
void classAverages(Student students[], int count);
void topPerformers(Student students[], int count);
void listAtRiskStudents(Student students[], int count);

int main(){
    Student students[MAX_STUDENTS];
    int studentCount = 0;

    loadDataFromFile(students, &studentCount); 

    int choice;
    printf("-----------------------------------------------------------------------------------\n");
    printf("Smart Attendance & Performance Insight System\n");
    printf("-----------------------------------------------------------------------------------\n");
    
    printf("This program manages student attendance &\n");
    printf("analyzes academic performance.\n\n");
    
    do
    {
        printf("------------------------------------------------------------------------------\n");
        printf("1. Add Student\n");
        printf("2. Record Attendance\n");
        printf("3. Enter Internal Marks\n");
        printf("4. View Student Report\n");
        printf("5. Performance Insights\n");
        printf("6. Exit\n");
        printf("------------------------------------------------------------------------------\n");
        printf("Enter your choice\n");
        scanf("%d", &choice);
        
        switch (choice)
        {
        case 1: addStudent(students, &studentCount);
            break;
        case 2: recordAttendance(students, studentCount);
            break;
        case 3: enterMarks(students, studentCount);
            break;
        case 4: viewStudentReport(students, studentCount);
            break;
        case 5: performanceInsights(students, studentCount);
            break;
        case 6: saveDataToFile(students, studentCount);
                printf("Data saved. Exiting the program.....!\n");
            break;
        default: printf("Invalid Option\n");
            break;
        }
    } while (choice != 6);

    return 0;
}
void addStudent(Student students[], int* count){
    Student s;

    printf("Enter roll number: \n");
    scanf("%d", &s.roll);

    printf("Enter name: \n");
    scanf("%s", &s.name);
    
    printf("Enter department: \n");
    scanf("%s", &s.department);
    
    printf("Enter Semester: \n");
    scanf("%d", &s.semester);

    s.totalClasses = 0;
    s.classesAttended = 0;
    s.attendancePercentage = -1;
    s.internalMarks = -1;
    s.riskLevel = -1                                                                                                                       ;

    students[*count] = s;
    (*count)++;

    printf("Student added successfully..!\n");
    return;
}
void recordAttendance(Student students[], int count){
    int roll, total, attended;

    if (count == 0)
    {
        printf("No students is available. Please add the students first,\n");
        return;
    }
    
    printf("Enter the roll number\n");
    scanf("%d", &roll);
    
    for (int i = 0; i < count; i++)
    {
        if (students[i].roll == roll)
        {
            printf("Enter total classes conducted: \n");
            scanf("%d", &total);

            printf("Enter classes attended\n");
            scanf("%d", &attended);
            
            if (attended > total || total <= 0)
            {
                printf("Invalid attendence data.\n");
                return;
            }
            students[i].totalClasses = total;
            students[i].classesAttended = attended;
            students[i].attendancePercentage = (attended * 100.0f) / total;
        
            evaluatePerformance(&students[i]);
            printf("Attendance recorded successfully.\n");
            return;
        }
    
    }
    
    printf("Student with roll number %d not found.\n", roll);
    return;
}
void enterMarks(Student students[], int count){
    int roll, marks;

    if (count == 0)
    {
        printf("No students available. Please add atudents first.\n");
        return;
    }
    
    printf("Enter roll number: ");
    scanf("%d", &roll);
    
    for (int i = 0; i < count; i++)
    {
        if (students[i].roll == roll)
        {
            if (students[i].attendancePercentage == -1) 
            {
                printf("Attendance not recorded yet. Please enter attendance first.\n");
                return;
            }
            printf("Enter internal marks for roll number %d: \n", roll);
            scanf("%d", &marks);

            students[i].internalMarks = marks;

            evaluatePerformance(&students[i]);
            
            printf("Internal marks updated successfully for roll number %d.\n", roll);
            return;
        }

    }
    printf("students with roll no. %d is not found.\n", roll);
}
void evaluatePerformance(Student *s){
    if (s->attendancePercentage == -1 || s->internalMarks == -1)
    {
        s->riskLevel = -1;
        return;
    }
    if (s->attendancePercentage >= 75 && s->internalMarks >= 40)
    {
        s->riskLevel = 0;
    }
    else if (s->attendancePercentage >= 60 && s->internalMarks>=30)
    {
        s->riskLevel =1;
    }
    else
    {
        s->riskLevel = 2;
    }
    
}
void viewStudentReport(Student students[], int count){
    int roll;
    printf("Enter the roll no. to view the report of the student.\n");
    scanf("%d", &roll);

    int found = 0;

    for (int i = 0; i < count; i++)
    {
        if (students[i].roll == roll)
        {
            found = 1;

            printf("\n--------------Student Report-------------\n");
            printf("Roll: %d\n", students[i].roll);
            printf("Name: %s\n", students[i].name);
            printf("Department: %s\n", students[i].department);
            printf("Attendance:\nTotal Classes: %d\nAttended Classes: %d\nAttendance Percentage: %.2f%%\n",students[i].totalClasses, students[i].classesAttended, students[i].attendancePercentage);
            printf("Internal Marks: %d\n", students[i].internalMarks);
            printf("Risk Level: ");
            printf("Status: ");
            if (students[i].riskLevel == 0) printf("SAFE\n");
            else if (students[i].riskLevel == 1) printf("WARNING\n");
            else if (students[i].riskLevel == 2) printf("CRITICAL\n");
            else printf("INCOMPLETE DATA\n");
 
            break;
        }
        
    }
    if(!found){
        printf("Student with roll no. %d not found.\n", roll);
    }
}
void saveDataToFile(Student students[], int count){
    FILE *fp = fopen("student_data.dat", "wb");

    if (fp == NULL)
    {
        printf("Error saving data...!\n");
        return;
    }

    fwrite(&count, sizeof(int), 1, fp);
    fwrite(students, sizeof(Student), count, fp);

    fclose(fp);
}
void loadDataFromFile(Student students[], int *count){
    FILE *fp = fopen("student_data.dat", "rb");

    if (fp == NULL)
    {
        *count =0;
        return;
    }
    
    fread(count, sizeof(int), 1, fp);
    fread(students, sizeof(Student), *count, fp);

    fclose(fp);

    printf("Loaded %d students from file.\n", *count);
}
void classAverages(Student students[], int count){

    if (count == 0) {
        printf("No students available.\n");
    return;
    }

    float sumAttendance = 0;
    int sumMarks = 0, validCount = 0;
    
    for (int i = 0; i < count; i++)
    {
        if (students[i].attendancePercentage == -1 || students[i].internalMarks == -1)
        {
            continue;
        }
        sumAttendance += students[i].attendancePercentage;
        sumMarks += students[i].internalMarks;
        validCount++;
    }
    if (validCount == 0)            
    {
        printf("No complete data available to calculate averages\n");
        return;
    }
    
    float avgAttendance = sumAttendance / validCount;
    float avgMarks = (float)sumMarks / validCount;
    printf("\n-------Class Averages-------\n");
    printf("Average Attendance Percentage: %.2f%%\n", avgAttendance);   
    printf("Average Internal Marks: %.2f\n", avgMarks);
}
void topPerformers(Student students[], int count){
    if (count == 0)
    {
        printf("No Student Found.\n");
        return;
    }
    int first = -1, second = -1, third = -1;

    for (int i = 0; i < count; i++)
    {
        if (students[i].internalMarks == -1)
        {
            continue;
        }
        if (first == -1 || students[i].internalMarks > students[first].internalMarks)
        {
            third = second;
            second = first;
            first = i;
        }
        else if(second == -1 || students[i].internalMarks > students[second].internalMarks)
        {
            third = second;
            second = i;
        }
        else if (third == -1 || students[i].internalMarks > students[third].internalMarks)
        {
            third = i;
        }
        
    }
    if (first == -1)
    {
        printf("No valid data found...!\n");
        return;
    }
    
    printf("\n------Top Performers-----\n");
    
    printf("Rank 1\nRoll: %d\nName: %s\nMarks: %d\n\n", students[first].roll,students[first].name,students[first].internalMarks);
    if (second != -1)
    {
        printf("Rank 2\nRoll: %d\nName: %s\nMarks: %d\n\n", students[second].roll,students[second].name,students[second].internalMarks); 
    }
    if (third != -1)
    {
        printf("Rank 3\nRoll: %d\nName: %s\nMarks: %d\n\n", students[third].roll,students[third].name,students[third].internalMarks);  
    }
}
void listAtRiskStudents(Student students[], int count){
    if(count == 0){
        printf("No students available...!\n");
        return;
    }
    
    int warningCount = 0, criticalCount = 0, foundCritical = 0;
    
    printf("\n-----Students at Risk-----\n");
    for (int i = 0; i < count; i++)
    {
        if (students[i].riskLevel == -1)
        {
            continue;
        }
        if (students[i].riskLevel == 1)
        {
            warningCount++;
        }
        if (students[i].riskLevel == 2)
        {
            criticalCount++;
            printf("Roll: %d\nName: %s\nAttendance: %.2f%%\nInternal Marks: %d\n", students[i].roll, students[i].name, students[i].attendancePercentage, students[i].internalMarks);
            foundCritical = 1;
        }
    }
    if (foundCritical == 0)
    {
        printf("No critical students found...!\n");
        
    }
    printf("\n---Summary---\n");
    printf("Total Warning students: %d\n", warningCount);
    printf("Total Critital students: %d\n", criticalCount);
    
}
void performanceInsights(Student students[], int count)
{
    if (count == 0)
    {
        printf("No students available. Please add students first.\n");
        return;
    }

    printf("\n================= PERFORMANCE INSIGHTS DASHBOARD =================\n");

    classAverages(students, count);
    topPerformers(students, count);
    listAtRiskStudents(students, count);

    printf("\n===============================================================\n");
}
