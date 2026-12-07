/*
 * XREFs of HalStartDynamicProcessor
 * Callers:
 *     HalpInterruptReinitialize
 *     KiStartDynamicProcessor
 * Callees:
 *     HalpCheckNumaConfiguration
 *     HalpInterruptStartProcessor
 *     HalpMcUpdateLock
 *     HalpMcUpdateUnlock
 *     HalpQueryMaximumRegisteredProcessorCount
 *     MmLockPagableSectionByHandle
 */

__int64 __fastcall HalStartDynamicProcessor(const void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  __int64 v5; // rsi
  unsigned int v6; // ebx
  unsigned int started; // ebx
  __int64 v9; // rdx
  int v10; // esi
  __int64 i; // rcx
  int v12; // r10d

  v4 = a3;
  v5 = (unsigned __int16)a4;
  v6 = a2;
  if ( HalpInterruptProcessorCap && HalpInterruptProcessorsStarted >= (unsigned int)HalpInterruptProcessorCap )
  {
    return 2LL;
  }
  if ( (unsigned int)a2 >= (unsigned int)HalpQueryMaximumRegisteredProcessorCount((__int64)a1, a2, a3, a4)
    || !HalpInterruptClusterModeEnabled && !HalpInterruptPhysicalModeOnly && v6 >= HalpInterruptLogicalFlatLimit )
  {
    return 2LL;
  }
  if ( !HalpHiberInProgress )
  {
    MmLockPagableSectionByHandle(HalpSleepPageLock);
    HalpMcUpdateLock();
    if ( !HalpCheckNumaConfiguration(v4, v5) )
    {
      return 2LL;
    }
  }
  started = HalpInterruptStartProcessor(v6, v4, 1LL, a1);
  if ( started != 4 && !HalpHiberInProgress && HalpNumaConfig )
  {
    v9 = 2048LL;
    v10 = *(_DWORD *)(*(_QWORD *)(HalpNumaConfig + 24) + 4 * v5);
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(HalpNumaConfig + 60); i = (unsigned int)(i + 1) )
    {
      v12 = *(_DWORD *)(*(_QWORD *)HalpNumaConfig + 4 * i);
      if ( v12 == v4 )
      {
        goto LABEL_20;
      }
      if ( *(_DWORD *)(*(_QWORD *)(HalpNumaConfig + 16) + 4 * i) == v10 && v12 == -1 )
      {
        v9 = (unsigned int)i;
      }
    }
    *(_DWORD *)(*(_QWORD *)HalpNumaConfig + 4 * v9) = v4;
  }
LABEL_20:
  if ( !HalpHiberInProgress )
  {
    HalpMcUpdateUnlock();
  }
  return started;
}
