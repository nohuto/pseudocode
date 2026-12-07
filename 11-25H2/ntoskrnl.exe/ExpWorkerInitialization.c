/*
 * XREFs of ExpWorkerInitialization
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     ExpLegacyWorkerInitialization
 *     ExpNodeInitialize
 *     ExpPartitionInitialize
 *     ExpPartitionStart
 *     ExpWorkQueueInitializeHealthMetricsMonitor
 *     ExQueueDebuggerWorker
 *     Feature_WorkQueueShardingWithinNodes__private_IsEnabledDeviceUsageNoInline
 *     KiQueryUnbiasedInterruptTime
 *     ObpLockObjectTypeExclusive
 *     ObpUnlockObjectType
 */

__int64 ExpWorkerInitialization()
{
  int v0; // eax
  unsigned int v1; // eax
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  unsigned int v6; // eax
  unsigned __int16 v7; // bx
  char *v8; // rcx
  __int64 result; // rax
  unsigned int v10; // esi
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  unsigned int v13; // ecx
  int v14; // ebx
  __int64 v15; // rdi
  __int64 *v16; // rdx
  _QWORD *v17; // r8
  const char *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax

  ExpWorkerSwapinMutex.Event.Header.Size = 6;
  ExpWorkerSwapinMutex.Owner = 0LL;
  ExpWorkerSwapinMutex.Event.Header.WaitListHead.Blink = &ExpWorkerSwapinMutex.Event.Header.WaitListHead;
  ExpWorkerSwapinMutex.Event.Header.WaitListHead.Flink = &ExpWorkerSwapinMutex.Event.Header.WaitListHead;
  v0 = ExpMaximumKernelWorkerThreads;
  ExpWorkerSwapinMutex.Count = 1;
  ExpWorkerSwapinMutex.Contention = 0;
  LOWORD(ExpWorkerSwapinMutex.Event.Header.Lock) = 1;
  ExpWorkerSwapinMutex.Event.Header.SignalState = 0;
  ExpWorkersCanSwap = 1;
  if ( ExpMaximumKernelWorkerThreads > 0x4000 )
  {
    v0 = 0x4000;
    ExpMaximumKernelWorkerThreads = 0x4000;
  }
  if ( v0 < 32 )
  {
    ExpMaximumKernelWorkerThreads = 32;
  }
  v1 = ExpWorkerThreadTimeoutInSeconds;
  if ( (unsigned int)ExpWorkerThreadTimeoutInSeconds > 0xE10 )
  {
    v1 = 3600;
    ExpWorkerThreadTimeoutInSeconds = 3600;
  }
  if ( v1 < 0x3C )
  {
    ExpWorkerThreadTimeoutInSeconds = 60;
  }
  v2 = ExpWorkQueueDelayHistogramBucketCount;
  if ( (unsigned int)ExpWorkQueueDelayHistogramBucketCount > 0x200 )
  {
    v2 = 512;
    ExpWorkQueueDelayHistogramBucketCount = 512;
  }
  if ( !v2 )
  {
    ExpWorkQueueDelayHistogramBucketCount = 1;
  }
  v3 = ExpWorkQueueDelayHistogramBaseResolutionMs;
  if ( (unsigned int)ExpWorkQueueDelayHistogramBaseResolutionMs > 0x64 )
  {
    v3 = 100;
    ExpWorkQueueDelayHistogramBaseResolutionMs = 100;
  }
  if ( !v3 )
  {
    ExpWorkQueueDelayHistogramBaseResolutionMs = 1;
  }
  v4 = ExpWorkQueueDelayHistogramSegmentSize;
  if ( (unsigned int)ExpWorkQueueDelayHistogramSegmentSize > 0x200 )
  {
    v4 = 512;
    ExpWorkQueueDelayHistogramSegmentSize = 512;
  }
  if ( !v4 )
  {
    ExpWorkQueueDelayHistogramSegmentSize = 1;
  }
  v5 = ExpWorkQueueDelayHistogramSegmentMultiplier;
  if ( (unsigned int)ExpWorkQueueDelayHistogramSegmentMultiplier > 0x64 )
  {
    v5 = 100;
    ExpWorkQueueDelayHistogramSegmentMultiplier = 100;
  }
  if ( !v5 )
  {
    ExpWorkQueueDelayHistogramSegmentMultiplier = 1;
  }
  v6 = ExpWorkQueueHealthMonitorIntervalMs;
  if ( (unsigned int)ExpWorkQueueHealthMonitorIntervalMs > 0xEA60 )
  {
    v6 = 60000;
    ExpWorkQueueHealthMonitorIntervalMs = 60000;
  }
  if ( v6 < 0x3E8 )
  {
    ExpWorkQueueHealthMonitorIntervalMs = 1000;
  }
  if ( !(unsigned int)Feature_WorkQueueShardingWithinNodes__private_IsEnabledDeviceUsageNoInline() )
  {
    ExpMaximumProcessorsPerWorkQueue = 2048;
  }
  v7 = 0;
  if ( (_WORD)KeNumberNodes )
  {
    while ( 1 )
    {
      v8 = (char *)*((_QWORD *)&KeNodeBlock + v7);
      if ( v8 == (char *)&KiNodeInit + 824 * v7 )
      {
        v8 = 0LL;
      }
      result = ExpNodeInitialize((__int64)v8);
      if ( (int)result < 0 )
      {
        break;
      }
      if ( ++v7 >= (unsigned __int16)KeNumberNodes )
      {
        goto LABEL_36;
      }
    }
  }
  else
  {
LABEL_36:
    result = ExpWorkQueueInitializeHealthMetricsMonitor();
    if ( (int)result >= 0 )
    {
      result = ExpPartitionInitialize((__int64)PspSystemPartition);
      if ( (int)result >= 0 )
      {
        result = ExpPartitionStart(*((_QWORD *)PspSystemPartition + 2));
        v10 = result;
        if ( (int)result >= 0 )
        {
          ExpLegacyWorkerInitialization();
          _mm_lfence();
          if ( !qword_140E62720 )
          {
            v11 = __rdtsc();
            qword_140E62720 = (41929663
                             * (unsigned int)((((unsigned __int64)HIDWORD(v11) << 32) | (unsigned int)v11) >> 4)) ^ 0xB96LL;
            if ( !qword_140E62720 )
            {
              qword_140E62720 = 1LL;
            }
            v12 = __rdtsc();
            qword_140E62728 = (41929663
                             * (unsigned int)((((unsigned __int64)HIDWORD(v12) << 32) | (unsigned int)v12) >> 4)) ^ 0x5CBLL;
            ObpLockObjectTypeExclusive((__int64)ObpTypeObjectType);
            v13 = 0;
            v14 = 64;
            v15 = *((unsigned int *)ObpTypeObjectType + 11);
            qword_140E62738 = v15;
            if ( (_DWORD)v15 )
            {
              v16 = ObpObjectTypes;
              while ( *v16 )
              {
                if ( (*(_BYTE *)(*v16 + 66) & 0x40) != 0 )
                {
                  _bittestandset64(&qword_140E62740, v13);
                }
                ++v13;
                ++v16;
                if ( v13 >= (unsigned int)v15 )
                {
                  goto LABEL_50;
                }
              }
              LODWORD(v15) = v13;
              qword_140E62738 = v13;
            }
LABEL_50:
            ObpUnlockObjectType((__int64)ObpTypeObjectType);
            if ( (_DWORD)v15 )
            {
              qword_140E62760 = ObpObjectTypes[41929663 * (__rdtsc() >> 4) % (unsigned int)v15];
              v17 = (_QWORD *)(qword_140E62760 + 112);
              v18 = (const char *)(qword_140E62760 + 112);
              if ( qword_140E62760 + 112 < (unsigned __int64)(qword_140E62760 + 176) )
              {
                do
                {
                  _mm_prefetch(v18, 0);
                  v18 += 64;
                }
                while ( (unsigned __int64)v18 < qword_140E62760 + 176 );
              }
              v19 = qword_140E62720;
              v20 = 8LL;
              do
              {
                v21 = (unsigned int)qword_140E62728;
                v19 = __ROR8__(v19 - *v17++, qword_140E62728);
                v14 -= 8;
                --v20;
              }
              while ( v20 );
              for ( ; v14; --v14 )
              {
                v22 = *(unsigned __int8 *)v17;
                v21 = (unsigned int)qword_140E62728;
                v17 = (_QWORD *)((char *)v17 + 1);
                v19 = __ROR8__(v19 - v22, qword_140E62728);
              }
              LOBYTE(v21) = 1;
              qword_140E62768 = v19;
              qword_140E62730 = KiQueryUnbiasedInterruptTime(v21)
                              + 41929663 * (__rdtsc() >> 4) % 0x12A05F2000LL
                              + 288000000000LL;
            }
            else
            {
              qword_140E62720 = 0LL;
            }
          }
          ExpDebuggerDpc.TargetInfoAsUlong = 275;
          ExpDebuggerDpc.DeferredRoutine = (PKDEFERRED_ROUTINE)ExpDebuggerDpcRoutine;
          ExpDebuggerWorkItem.WorkerRoutine = (void (__fastcall *)(void *))ExpDebuggerWorker;
          ExpDebuggerDpc.DeferredContext = 0LL;
          ExpDebuggerDpc.DpcData = 0LL;
          ExpDebuggerDpc.ProcessorHistory = 0LL;
          ExpDebuggerWorkItem.Parameter = 0LL;
          ExpDebuggerWorkItem.List.Flink = 0LL;
          ExpDebuggerWork = 1;
          ExQueueDebuggerWorker();
          return v10;
        }
      }
    }
  }
  return result;
}
