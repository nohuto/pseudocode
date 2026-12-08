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

__int64 __fastcall HalpHwPerfCntInitSystem(__int64 a1, unsigned int a2)
{
  int v2; // ebx

  v2 = 0;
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
        return (unsigned int)v2;
      }
      v2 = HalpInitializeProfiling(a2);
      if ( v2 < 0 )
      {
        return (unsigned int)v2;
      }
    }
    HalpCompleteInitializeProfiling(a1);
    return (unsigned int)v2;
  }
  off_140E00A30[0] = (__int64 (__fastcall *)())HalpAllocatePmcCounterSet;
  off_140E00CA0[0] = (__int64 (__fastcall *)())HalpAllocatePmcCounterSetEx;
  off_140E00A40[0] = (__int64 (__fastcall *)())HalpFreePmcCounterSet;
  off_140E00A38[0] = (__int64 (__fastcall *)())HalpCollectPmcCounters;
  off_140E00CA8[0] = (__int64 (__fastcall *)())HalpStartProfileInterruptEx;
  off_140E00CE0[0] = HalpRequestPmuAccess;
  off_140E00CF0[0] = HalpReleasePmuAccessRequest;
  HalpInitializePmcCounterSetInfo();
  v2 = HalpInitializeProfiling(a2);
  if ( v2 >= 0 )
  {
    HalpPerfInterruptHandlerRegistrationLock = 0LL;
    HalpInitializePmuArbiter();
  }
  return (unsigned int)v2;
}
