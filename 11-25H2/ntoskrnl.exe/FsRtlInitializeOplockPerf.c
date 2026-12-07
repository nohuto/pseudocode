/*
 * XREFs of FsRtlInitializeOplockPerf
 * Callers:
 *     FsRtlInitSystem
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExInitializeNPagedLookasideListInternal
 *     Feature_697728313__private_IsEnabledDeviceUsageNoInline
 *     FsRtlpOplockGetAckTimeoutOverride
 *     FsRtlpOplockPerfInitializeLatencyInfo
 *     KiQueryUnbiasedInterruptTime
 */

__int64 FsRtlInitializeOplockPerf()
{
  PVOID Pool2; // rax
  __int64 v1; // rcx
  char v2; // cl
  int IsEnabledDeviceUsageNoInline; // eax
  int AckTimeoutOverride; // ebx
  volatile __int64 *v5; // rax
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx

  g_OplockPerfData = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'orSF');
  if ( g_OplockPerfData
    && (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'orSF'), (*(_QWORD *)g_OplockPerfData = Pool2) != 0LL)
    && (**(_QWORD **)g_OplockPerfData = ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, 'orSF'),
        *(_QWORD *)(*(_QWORD *)g_OplockPerfData + 8LL) = ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, 'orSF'),
        **(_QWORD **)g_OplockPerfData)
    && *(_QWORD *)(*(_QWORD *)g_OplockPerfData + 8LL) )
  {
    FsRtlpOplockPerfInitializeLatencyInfo();
    LOBYTE(v1) = 1;
    qword_140E65E00 = 36000000000LL;
    *(_QWORD *)(g_OplockPerfData + 24) = 10LL;
    qword_140E65E08 = KiQueryUnbiasedInterruptTime(v1);
    byte_140E65DE1 = v2;
    IsEnabledDeviceUsageNoInline = Feature_697728313__private_IsEnabledDeviceUsageNoInline();
    ExInitializeNPagedLookasideListInternal(
      (__int64)&g_OplockAckTimeoutLookaside,
      0LL,
      0LL,
      IsEnabledDeviceUsageNoInline != 0 ? 512 : 528,
      184,
      1869763398,
      0,
      0);
    AckTimeoutOverride = FsRtlpOplockGetAckTimeoutOverride();
    if ( AckTimeoutOverride >= 0 )
    {
      return (unsigned int)AckTimeoutOverride;
    }
  }
  else
  {
    AckTimeoutOverride = -1073741670;
  }
  if ( g_OplockPerfData )
  {
    v5 = *(volatile __int64 **)g_OplockPerfData;
    if ( *(_QWORD *)g_OplockPerfData )
    {
      if ( *v5 )
      {
        v6 = (void *)_InterlockedExchange64(v5, 0LL);
        if ( v6 )
        {
          ExFreePoolWithTag(v6, 0);
        }
      }
      if ( *(_QWORD *)(*(_QWORD *)g_OplockPerfData + 8LL) )
      {
        v7 = (void *)_InterlockedExchange64((volatile __int64 *)(*(_QWORD *)g_OplockPerfData + 8LL), 0LL);
        if ( v7 )
        {
          ExFreePoolWithTag(v7, 0);
        }
      }
      v8 = (void *)_InterlockedExchange64((volatile __int64 *)g_OplockPerfData, 0LL);
      if ( v8 )
      {
        ExFreePoolWithTag(v8, 0);
      }
    }
    v9 = (void *)_InterlockedExchange64(&g_OplockPerfData, 0LL);
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 0);
    }
  }
  return (unsigned int)AckTimeoutOverride;
}
