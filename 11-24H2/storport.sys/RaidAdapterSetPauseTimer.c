/*
 * XREFs of RaidAdapterSetPauseTimer
 * Callers:
 *     RaidAdapterDeferredRoutine
 *     RaidAdapterDeviceReset
 *     RaidAdapterResetBus
 *     RaidAdapterResetBusNoLock
 * Callees:
 *     RaidAdapterRestartQueues
 *     RaidResumeAdapterQueue
 */

BOOLEAN __fastcall RaidAdapterSetPauseTimer(__int64 a1, _KTIMER *a2, _KDPC *Dpc, unsigned int a4)
{
  BOOLEAN v5; // di

  v5 = KeSetCoalescableTimer(a2, (LARGE_INTEGER)(-10000000LL * a4), 0, 0, Dpc);
  if ( v5 && !(unsigned int)RaidResumeAdapterQueue(a1, 0, 0) )
  {
    RaidAdapterRestartQueues(a1, 0);
  }
  return v5;
}
