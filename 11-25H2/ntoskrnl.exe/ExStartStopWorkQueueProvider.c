/*
 * XREFs of ExStartStopWorkQueueProvider
 * Callers:
 *     EtwpWorkQueueProvEnableCallback
 * Callees:
 *     EtwGetWorkQueueHealthMetricsDataDescriptorCount
 *     EtwTraceWorkQueueHealthMetricsBucketUpperBounds
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpEnumerateNextActiveWorkSubQueue
 *     ExpInitializeWorkSubQueueEnumeratorContext
 *     ExWaitForRundownProtectionRelease
 *     Feature_WorkQueueShardingWithinNodes__private_IsEnabledDeviceUsageNoInline
 *     KeCancelTimer2
 *     KeSetTimer2
 */

void __fastcall ExStartStopWorkQueueProvider(int a1)
{
  PVOID v2; // rsi
  void *v3; // rdi
  _QWORD *Pool2; // rbx
  unsigned int v5; // r15d
  unsigned int WorkQueueHealthMetricsDataDescriptorCount; // r12d
  PVOID v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // r9
  int v10; // edx
  __int64 *v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r10
  int v14; // ecx
  unsigned int i; // r8d
  __int64 v16; // rax
  _QWORD v17[2]; // [rsp+30h] [rbp-40h] BYREF
  _OWORD v18[3]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+38h] BYREF

  v19 = 0LL;
  memset(v18, 0, sizeof(v18));
  if ( !(unsigned int)Feature_WorkQueueShardingWithinNodes__private_IsEnabledDeviceUsageNoInline() )
  {
    return;
  }
  v2 = 0LL;
  v3 = 0LL;
  if ( a1 != 1 )
  {
    if ( a1 )
    {
      return;
    }
    KeCancelTimer2((__int64)&ExpWorkQueueHealthMonitorTimer, 0LL);
    ExWaitForRundownProtectionRelease(&ExpWorkQueueHealthMetricsLogRundown);
    Pool2 = (_QWORD *)ExpWorkQueueHealthMetricsLogBuffer;
    if ( ExpWorkQueueHealthMetricsLogBuffer )
    {
      v2 = *(PVOID *)(ExpWorkQueueHealthMetricsLogBuffer + 8);
      v3 = *(void **)(ExpWorkQueueHealthMetricsLogBuffer + 16);
    }
    ExpWorkQueueHealthMetricsLogBuffer = 0LL;
    _InterlockedExchange64((volatile __int64 *)&ExpWorkQueueHealthMetricsLogRundown, 1LL);
    if ( !Pool2 )
    {
      goto LABEL_20;
    }
    goto LABEL_19;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'lWxE');
  v5 = 4 * ExpWorkQueueDelayHistogramBucketCount + 16;
  WorkQueueHealthMetricsDataDescriptorCount = EtwGetWorkQueueHealthMetricsDataDescriptorCount();
  v2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'lWxE');
  v7 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16LL * WorkQueueHealthMetricsDataDescriptorCount, 'lWxE');
  v3 = v7;
  if ( Pool2 )
  {
    if ( v2 && v7 )
    {
      Pool2[2] = v7;
      v8 = PspSystemPartition;
      v9 = 0LL;
      *(_DWORD *)Pool2 = v5;
      *((_DWORD *)Pool2 + 1) = WorkQueueHealthMetricsDataDescriptorCount;
      Pool2[1] = v2;
      if ( *(_UNKNOWN **)&KeNodeBlock != &KiNodeInit )
      {
        v9 = *(_QWORD *)&KeNodeBlock;
      }
      ExpInitializeWorkSubQueueEnumeratorContext((__int64)v18, v8[2], 1, v9, 0);
      while ( !(unsigned int)ExpEnumerateNextActiveWorkSubQueue((__int64 *)v18, &v19) )
      {
        v10 = 0;
        v11 = *(__int64 **)(v19 + 744);
        v12 = *v11;
        v13 = v11[1];
        do
        {
          v14 = ExpWorkQueueDelayHistogramBucketCount;
          for ( i = 0; i < ExpWorkQueueDelayHistogramBucketCount; v14 = ExpWorkQueueDelayHistogramBucketCount )
          {
            v16 = i + v14 * v10;
            ++i;
            *(_QWORD *)(v13 + 8LL * (unsigned int)v16) = *(_QWORD *)(v12 + 8 * v16);
          }
          ++v10;
        }
        while ( v10 < 32 );
      }
      ExpWorkQueueHealthMetricsLogBuffer = (__int64)Pool2;
      _InterlockedExchange64((volatile __int64 *)&ExpWorkQueueHealthMetricsLogRundown, 0LL);
      EtwTraceWorkQueueHealthMetricsBucketUpperBounds();
      v17[0] = 0LL;
      v17[1] = -1LL;
      KeSetTimer2(
        (__int64)&ExpWorkQueueHealthMonitorTimer,
        -10000LL * (unsigned int)ExpWorkQueueHealthMonitorIntervalMs,
        10000LL * (unsigned int)ExpWorkQueueHealthMonitorIntervalMs,
        (__int64)v17);
      return;
    }
LABEL_19:
    ExFreePoolWithTag(Pool2, 0);
  }
LABEL_20:
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
}
