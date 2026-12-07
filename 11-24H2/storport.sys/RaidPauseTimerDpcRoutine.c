/*
 * XREFs of RaidPauseTimerDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     RaidAdapterRestartQueues
 *     RaidResumeAdapterQueue
 */

void __fastcall RaidPauseTimerDpcRoutine(
        _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v4; // rbx

  v4 = DeferredContext[8];
  if ( !(unsigned int)RaidResumeAdapterQueue(v4, 0, 0) )
  {
    RaidAdapterRestartQueues(v4, 0);
  }
}
