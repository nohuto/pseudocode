/*
 * XREFs of RaidAdapterCancelPauseTimer
 * Callers:
 *     RaidAdapterDeferredRoutine
 *     RaidAdapterDeleteAsyncCallbacks
 * Callees:
 *     RaidAdapterRestartQueues
 *     RaidResumeAdapterQueue
 */

BOOLEAN __fastcall RaidAdapterCancelPauseTimer(__int64 a1, _KTIMER *a2)
{
  BOOLEAN v3; // bl

  v3 = KeCancelTimer(a2);
  if ( v3 && !(unsigned int)RaidResumeAdapterQueue(a1, 0, 0) )
  {
    RaidAdapterRestartQueues(a1, 0);
  }
  return v3;
}
