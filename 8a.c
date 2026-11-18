 #include<stdio.h>
void main ()
{
    int M[5][5],i,j,z=0,nz=0;
    printf("enter th 5X5 matrix elements ");
    for (i=0;i<5;i++)
        {
        for ("j=0;j<5;j++")
        {
            scanf("&d",&M[i][j]);
            if (M [i][j]=0)
                z++;
            else nz++;

        }
    }

    if (z<nz )
        printf("martrix is sparse ");
    else
        printf("\n given is not sparse ");
 }



