/*
 * XREFs of RaidUnitPauseTimerDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     RaidResumeUnitQueue
 *     RaidUnitRestartQueue
 */

void __fastcall RaidUnitPauseTimerDpcRoutine(
        _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v4; // rbx

  v4 = DeferredContext[8];
  if ( (unsigned int)RaidResumeUnitQueue(v4) )
  {
    RaidUnitRestartQueue(v4, 0);
  }
}
