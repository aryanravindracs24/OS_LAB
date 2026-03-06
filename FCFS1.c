#include<stdio.h>

void main(){
    int n,i,j,current_time=0,temp;
    int AT[20],BT[20],CT[20],TAT[20],WT[20],PID[20];
    float avg_WT,avg_TAT;
    printf("Enter number of processes:\n");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        PID[i]=i+1;
        printf("Enter Arrival time for the process P%d\n",PID[i]);
        scanf("%d",&AT[i]);
        printf("Enter Burst time for the process P%d\n",PID[i]);
        scanf("%d",&BT[i]);
    }
    for(i=0;i<n-1;i++){
        for(j=i+1;j<n;j++){
            if(AT[i]>AT[j]){
                temp=AT[i];
                AT[i]=AT[j];
                AT[j]=temp;

                temp=BT[i];
                BT[i]=BT[j];
                BT[j]=temp;

                temp=PID[i];
                PID[i]=PID[j];
                PID[j]=temp;
            }
        }
    }
    for(i=0;i<n;i++){
        if(current_time<AT[i]){
            current_time=AT[i];
        }
        CT[i]=current_time + BT[i];
        TAT[i]=CT[i] - AT[i];
        WT[i]=TAT[i] - BT[i];
        current_time = CT[i];
        avg_WT += WT[i];
        avg_TAT +=TAT[i];
    }
    avg_WT = avg_WT/n;
    avg_TAT = avg_TAT/n;

    printf("\nPID\tAT\tBT\tCT\tWT\tTAT\n");
    for(i=0;i<n;i++){
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",PID[i],AT[i],BT[i],CT[i],WT[i],TAT[i]);
    }
    printf("Average waiting time is %.2f\n",avg_WT);
    printf("Average Turn around time is %.2f",avg_TAT);
}
