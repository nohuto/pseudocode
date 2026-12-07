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
  bool v10; // zf
  int v11; // edx
  __int64 *v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r10
  int v15; // ecx
  unsigned int i; // r8d
  __int64 v17; // rax
  _QWORD v18[2]; // [rsp+30h] [rbp-40h] BYREF
  _OWORD v19[3]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+38h] BYREF

  v20 = 0LL;
  memset(v19, 0, sizeof(v19));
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
      v10 = KeNodeBlock[0] == (_QWORD)&KiNodeInit;
      *(_DWORD *)Pool2 = v5;
      if ( !v10 )
      {
        v9 = KeNodeBlock[0];
      }
      *((_DWORD *)Pool2 + 1) = WorkQueueHealthMetricsDataDescriptorCount;
      Pool2[1] = v2;
      ExpInitializeWorkSubQueueEnumeratorContext((__int64)v19, v8[2], 1, v9, 0);
      while ( !(unsigned int)ExpEnumerateNextActiveWorkSubQueue((__int64 *)v19, &v20) )
      {
        v11 = 0;
        v12 = *(__int64 **)(v20 + 744);
        v13 = *v12;
        v14 = v12[1];
        do
        {
          v15 = ExpWorkQueueDelayHistogramBucketCount;
          for ( i = 0; i < ExpWorkQueueDelayHistogramBucketCount; v15 = ExpWorkQueueDelayHistogramBucketCount )
          {
            v17 = i + v15 * v11;
            ++i;
            *(_QWORD *)(v14 + 8LL * (unsigned int)v17) = *(_QWORD *)(v13 + 8 * v17);
          }
          ++v11;
        }
        while ( v11 < 32 );
      }
      ExpWorkQueueHealthMetricsLogBuffer = (__int64)Pool2;
      _InterlockedExchange64((volatile __int64 *)&ExpWorkQueueHealthMetricsLogRundown, 0LL);
      EtwTraceWorkQueueHealthMetricsBucketUpperBounds();
      v18[0] = 0LL;
      v18[1] = -1LL;
      KeSetTimer2(
        (__int64)&ExpWorkQueueHealthMonitorTimer,
        -10000LL * (unsigned int)ExpWorkQueueHealthMonitorIntervalMs,
        10000LL * (unsigned int)ExpWorkQueueHealthMonitorIntervalMs,
        (__int64)v18);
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
