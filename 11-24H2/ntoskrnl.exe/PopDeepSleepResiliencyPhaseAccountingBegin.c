/*
 * XREFs of PopDeepSleepResiliencyPhaseAccountingBegin
 * Callers:
 *     PdcPoCurrentPdcPhase
 *     PopDeepSleepResiliencyPhaseAccountingUpdate
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeQueryPerformanceCounter
 *     KeReleaseSpinLock
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

void __fastcall PopDeepSleepResiliencyPhaseAccountingBegin(unsigned int a1, char a2)
{
  KIRQL v2; // bp
  signed int v6; // edi
  int v7; // eax

  v2 = 0;
  if ( !a2 )
  {
    v2 = KeAcquireSpinLockRaiseToDpc(&PopDeepSleepDisengageReasonLock);
    KxAcquireSpinLock(&PopCsResiliencyStatsLock);
  }
  dword_140F0C0FC |= a1;
  while ( _BitScanForward((unsigned int *)&v6, a1) )
  {
    v7 = PopDeepSleepDisengageReasonMask;
    a1 &= a1 - 1;
    if ( _bittest(&v7, v6) )
    {
      stru_140F0C100[v6] = KeQueryPerformanceCounter(0LL);
    }
  }
  if ( !a2 )
  {
    KxReleaseSpinLock((volatile signed __int64 *)&PopCsResiliencyStatsLock);
    KeReleaseSpinLock(&PopDeepSleepDisengageReasonLock, v2);
  }
}
