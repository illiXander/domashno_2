#ifndef SCHOOLCLASS_H
#define SCHOOLCLASS_H

#include "person.h"
typedef struct 
{
    Person students[26];
    char paralelka;
    int classNumber;
    Person headTeacher;
} SchoolClass;

#endif
