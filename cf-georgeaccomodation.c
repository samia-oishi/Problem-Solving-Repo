#include<stdio.h>
int main()
{
    int i,p,pi,qi,count=0;
    scanf("%d",&p);
    for(i=0;i<p;i++)
    {
        scanf("%d %d",&pi,&qi);
        if(qi-pi>=2)
        {
            count++;
        }
    }
    printf("%d",count);
    return 0;
}

/* George has recently entered the BSUCP (Berland State University for Cool Programmers). George has a friend Alex who has also entered the university. Now they are moving into a dormitory.

George and Alex want to live in the same room. The dormitory has n rooms in total. At the moment the i-th room has pi people living in it and the room can accommodate qi people in total (pi ≤ qi). Your task is to count how many rooms has free place for both George and Alex.

Input
The first line contains a single integer n (1 ≤ n ≤ 100) — the number of rooms.

The i-th of the next n lines contains two integers pi and qi (0 ≤ pi ≤ qi ≤ 100) — the number of people who already live in the i-th room and the room's capacity.

Output
Print a single integer — the number of rooms where George and Alex can move in.

Examples
InputCopy
3
1 1
2 2
3 3
OutputCopy
0
InputCopy
3
1 10
0 10
10 10
OutputCopy
2 */