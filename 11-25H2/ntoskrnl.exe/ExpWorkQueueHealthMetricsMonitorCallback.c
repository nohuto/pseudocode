/*
 * XREFs of ExpWorkQueueHealthMetricsMonitorCallback
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceWorkQueueHealthMetrics
 *     ExAcquireRundownProtection_0
 *     ExpEnumerateNextActiveWorkSubQueue
 *     ExReleaseRundownProtection_0
 *     Feature_WorkQueueShardingWithinNodes__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

void ExpWorkQueueHealthMetricsMonitorCallback()
{
  size_t v0; // rbx
  ULONG v1; // r15d
  __int64 v2; // rdx
  _WORD *v3; // rdi
  struct _EVENT_DATA_DESCRIPTOR *v4; // r12
  size_t v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 *v8; // rax
  __int64 v9; // r13
  __int64 v10; // r14
  __int64 v11; // r9
  int i; // ecx
  __int64 v13; // rax
  __int64 v14; // rdx
  int active; // eax
  __int64 v16[6]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+50h] BYREF
  size_t v18; // [rsp+A8h] [rbp+58h]

  v17 = 0LL;
  if ( (unsigned int)Feature_WorkQueueShardingWithinNodes__private_IsEnabledDeviceUsageNoInline()
    && ExAcquireRundownProtection_0(&ExpWorkQueueHealthMetricsLogRundown) )
  {
    if ( ExpWorkQueueHealthMetricsLogBuffer )
    {
      v0 = *(unsigned int *)ExpWorkQueueHealthMetricsLogBuffer;
      v1 = *(_DWORD *)(ExpWorkQueueHealthMetricsLogBuffer + 4);
      v2 = 0LL;
      v3 = *(_WORD **)(ExpWorkQueueHealthMetricsLogBuffer + 8);
      v4 = *(struct _EVENT_DATA_DESCRIPTOR **)(ExpWorkQueueHealthMetricsLogBuffer + 16);
      v16[1] = 1LL;
      if ( *(_UNKNOWN **)&KeNodeBlock != &KiNodeInit )
      {
        v2 = *(_QWORD *)&KeNodeBlock;
      }
      v16[0] = *((_QWORD *)PspSystemPartition + 2);
      v16[2] = v2;
      v16[3] = v2;
      v16[5] = 0LL;
      v16[4] = 0LL;
      if ( !(unsigned int)ExpEnumerateNextActiveWorkSubQueue(v16, &v17) )
      {
        v5 = (unsigned int)v0;
        v18 = v0;
        do
        {
          v6 = v17;
          v7 = 0LL;
          v8 = *(__int64 **)(v17 + 744);
          v9 = *v8;
          v10 = v8[1];
          do
          {
            memset_0(v3, 0, v5);
            v11 = 0LL;
            *((_BYTE *)v3 + 3) = *(_BYTE *)(v6 + 728);
            *((_BYTE *)v3 + 2) = v7;
            *v3 = **(_WORD **)(v6 + 696);
            v3[2] = *(_WORD *)(v6 + 732);
            *((_DWORD *)v3 + 2) = *(_QWORD *)(*(_QWORD *)(v6 + 744) + 8 * v7 + 16);
            *((_DWORD *)v3 + 3) = ExpWorkQueueDelayHistogramBucketCount;
            for ( i = ExpWorkQueueDelayHistogramBucketCount;
                  (unsigned int)v11 < ExpWorkQueueDelayHistogramBucketCount;
                  i = ExpWorkQueueDelayHistogramBucketCount )
            {
              v13 = (unsigned int)(v11 + i * v7);
              v14 = *(_QWORD *)(v9 + 8 * v13);
              *(_DWORD *)&v3[2 * v11 + 8] = v14 - *(_DWORD *)(v10 + 8 * v13);
              v11 = (unsigned int)(v11 + 1);
              *(_QWORD *)(v10 + 8 * v13) = v14;
            }
            EtwTraceWorkQueueHealthMetrics((ULONGLONG)v3, v4, v1);
            v5 = v18;
            v7 = (unsigned int)(v7 + 1);
          }
          while ( (int)v7 < 32 );
          active = ExpEnumerateNextActiveWorkSubQueue(v16, &v17);
          v5 = v18;
        }
        while ( !active );
      }
    }
    ExReleaseRundownProtection_0(&ExpWorkQueueHealthMetricsLogRundown);
  }
}
