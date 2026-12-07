/*
 * XREFs of KiSrcuNotifyWorkerAcquire
 * Callers:
 *     KeSrcuFree
 *     KiSrcuNotifyGracePeriodStarted
 * Callees:
 *     KeRemoveQueueDpcEx
 */

_BOOL8 __fastcall KiSrcuNotifyWorkerAcquire(PRKDPC Dpc, int a2, unsigned __int32 a3)
{
  if ( a2 == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)&Dpc[1].0 + 1, a3);
    return _InterlockedCompareExchange((volatile signed __int32 *)&Dpc[1].DpcListEntry, 1, 0) == 0;
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)&Dpc[1].DpcListEntry, 2);
    _InterlockedExchange((volatile __int32 *)&Dpc[1].0 + 1, 0);
    KeRemoveQueueDpcEx(Dpc, 1u);
    _InterlockedExchange((volatile __int32 *)&Dpc[1].0 + 1, a3);
    return 1LL;
  }
}
