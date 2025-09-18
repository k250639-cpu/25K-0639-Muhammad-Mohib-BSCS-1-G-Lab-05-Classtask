#include <stdio.h>
int main() {
    printf("Enter: \n1. Engineering\n2. Medical\n");
    int dep, spec;
    scanf("%d",& dep);
    switch(dep){
        case 1:
        printf("Choose specialization:\n1. Computer Science\n2. Mechanical Engineering\n");
        scanf("%d",& spec);
        switch(spec){
            case 1:
            printf("\nCourses:\n1.Data Structures\n2.OOP");
            break;
            case 2:
            printf("\nCourses:\n1.Applied Physics\n2.Calculus");
            break;
            default:
            printf("Not a valid Specialization");
            break;
        }
        break;
        case 2:
        printf("Choose specialization:\n1.Neurology \n2.Radiology\n");
        scanf("%d",& spec);
        switch(spec){
            case 1:
            printf("\nCourses:\n1.Brain structure\n2.Neurotechnology");
            break;
            case 2:
            printf("\nCourses:\n1.X-Rays\n2.CT-Scan");
            break;
            default:
            printf("Not a valid Specialization");
            break;
        }
        break;
        default:
        printf("Invalid department.");
        break;
    }
    return 0;
}
