#include<stdio.h>

int main()
{
    int incoming, outgoing, bucket_size, n, store = 0;

    printf("Enter bucket size, outgoing rate and number of inputs: ");
    scanf("%d %d %d", &bucket_size, &outgoing, &n);

    while(n != 0)
    {
        printf("\nEnter incoming packet size: ");
        scanf("%d", &incoming);

        printf("Incoming packet size = %d\n", incoming);

        if(incoming <= (bucket_size - store))
        {
            store = store + incoming;
            printf("Packet accepted\n");
        }
        else
        {
            printf("Packet dropped = %d\n",
                   incoming - (bucket_size - store));

            store = bucket_size;
        }

        printf("Buffer size = %d out of %d\n",
               store, bucket_size);

        if(store < outgoing)
        {
            printf("Outgoing packets = %d\n", store);
            store = 0;
        }
        else
        {
            store = store - outgoing;
            printf("Outgoing packets = %d\n", outgoing);
        }

        printf("Packets left in buffer = %d\n", store);

        n--;
    }

    return 0;
}