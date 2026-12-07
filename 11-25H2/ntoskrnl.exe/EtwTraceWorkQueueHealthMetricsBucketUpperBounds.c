/*
 * XREFs of EtwTraceWorkQueueHealthMetricsBucketUpperBounds
 * Callers:
 *     ExStartStopWorkQueueProvider
 * Callees:
 *     EtwEventEnabled
 *     EtwWriteEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void EtwTraceWorkQueueHealthMetricsBucketUpperBounds()
{
  __int64 v0; // rsi
  ULONG UserDataCount; // edi
  struct _EVENT_DATA_DESCRIPTOR *UserData; // rax
  struct _EVENT_DATA_DESCRIPTOR *v3; // rbx
  int v4; // r10d
  __int64 v5; // r9
  __int64 v6; // rcx
  struct _EVENT_DATA_DESCRIPTOR *v7; // r8
  unsigned int v8; // [rsp+40h] [rbp-18h] BYREF

  v0 = ExpWorkQueueDelayHistogramBucketUpperBoundsMs;
  v8 = ExpWorkQueueDelayHistogramBucketCount;
  if ( EtwWorkQueueProvRegHandle )
  {
    if ( EtwEventEnabled(EtwWorkQueueProvRegHandle, &WORK_QUEUE_EVENT_HEALTH_METRICS_BUCKET_UPPER_BOUNDS) )
    {
      UserDataCount = v8 + 1;
      UserData = (struct _EVENT_DATA_DESCRIPTOR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 16LL * (v8 + 1), 'twtE');
      v3 = UserData;
      if ( UserData )
      {
        v4 = 0;
        UserData->Size = 4;
        UserData->Reserved = 0;
        v5 = 0LL;
        for ( UserData->Ptr = (ULONGLONG)&v8; (unsigned int)v5 < v8; v7->Size = 8 )
        {
          ++v4;
          v6 = v0 + 8 * v5;
          v5 = (unsigned int)(v5 + 1);
          v7 = &UserData[v4];
          v7->Reserved = 0;
          v7->Ptr = v6;
        }
        EtwWriteEx(
          EtwWorkQueueProvRegHandle,
          &WORK_QUEUE_EVENT_HEALTH_METRICS_BUCKET_UPPER_BOUNDS,
          0LL,
          0,
          0LL,
          0LL,
          UserDataCount,
          UserData);
        ExFreePoolWithTag(v3, 0);
      }
    }
  }
}
