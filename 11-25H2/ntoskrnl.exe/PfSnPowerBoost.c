/*
 * XREFs of PfSnPowerBoost
 * Callers:
 *     PfSnAsyncPrefetchWorker
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExpNtUpdateWnfStateData
 *     ExReleaseRundownProtection_0
 *     ExWaitForRundownProtectionRelease
 *     KeCancelTimer
 *     KiSetTimerEx
 */

void __fastcall PfSnPowerBoost(PEX_RUNDOWN_REF RunRef, int a2)
{
  unsigned __int64 v3; // [rsp+60h] [rbp+18h] BYREF

  if ( a2 )
  {
    if ( !_InterlockedExchangeAdd(&dword_140E674D4, 1u) )
    {
      v3 = 0xFFFFFFFF00000003uLL;
      ExpNtUpdateWnfStateData(&WNF_SEB_APP_LAUNCH_PREFETCH, &v3, 8u, 0LL, 0LL, 0, 0, 1);
    }
    ExAcquireRundownProtection_0(RunRef);
    KiSetTimerEx((__int64)&RunRef[1], -30000000LL, 0, 0, (__int64)&RunRef[9]);
  }
  else
  {
    if ( KeCancelTimer((PKTIMER)&RunRef[1]) )
    {
      if ( _InterlockedExchangeAdd(&dword_140E674D4, 0xFFFFFFFF) == 1 )
      {
        v3 = 0xFFFFFFFF00000001uLL;
        ExpNtUpdateWnfStateData(&WNF_SEB_APP_LAUNCH_PREFETCH, &v3, 8u, 0LL, 0LL, 0, 0, 1);
      }
      ExReleaseRundownProtection_0(RunRef);
    }
    ExWaitForRundownProtectionRelease(RunRef);
  }
}
