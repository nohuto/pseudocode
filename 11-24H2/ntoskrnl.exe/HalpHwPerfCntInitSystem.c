/*
 * XREFs of HalpHwPerfCntInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     HalpCompleteInitializeProfiling
 *     HalpInitializePmcCounterSetInfo
 *     HalpInitializePmuArbiter
 *     HalpInitializeProfiling
 *     HalpInitializeUncoreProfiling
 *     HalpPmuArbiterQueryRegistryQuantum
 */

__int64 __fastcall HalpHwPerfCntInitSystem(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9

  v4 = 0;
  v5 = a2;
  if ( (_DWORD)a1 != 13 )
  {
    if ( (_DWORD)a1 != 17 )
    {
      if ( (_DWORD)a1 != 19 )
      {
        if ( (_DWORD)a1 == 21 )
        {
          HalpInitializeUncoreProfiling(a1);
        }
        else if ( (_DWORD)a1 == 27 )
        {
          HalpPmuArbiterQueryRegistryQuantum();
        }
        return (unsigned int)v4;
      }
      v4 = HalpInitializeProfiling((unsigned int)a2, a2, a3, a4);
      if ( v4 < 0 )
      {
        return (unsigned int)v4;
      }
    }
    HalpCompleteInitializeProfiling(a1);
    return (unsigned int)v4;
  }
  off_140E00A30[0] = (__int64 (__fastcall *)())HalpAllocatePmcCounterSet;
  off_140E00CA0[0] = (__int64 (__fastcall *)())HalpAllocatePmcCounterSetEx;
  off_140E00A40[0] = (__int64 (__fastcall *)())HalpFreePmcCounterSet;
  off_140E00A38[0] = (__int64 (__fastcall *)())HalpCollectPmcCounters;
  off_140E00CA8[0] = (__int64 (__fastcall *)())HalpStartProfileInterruptEx;
  off_140E00CE0[0] = HalpRequestPmuAccess;
  off_140E00CF0[0] = HalpReleasePmuAccessRequest;
  HalpInitializePmcCounterSetInfo(a1, a2, a3, a4);
  v4 = HalpInitializeProfiling(v5, v6, v7, v8);
  if ( v4 >= 0 )
  {
    HalpPerfInterruptHandlerRegistrationLock = 0LL;
    HalpInitializePmuArbiter();
  }
  return (unsigned int)v4;
}
