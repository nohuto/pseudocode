/*
 * XREFs of RaidAdapterRestartDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     RaidAdapterRestartQueues
 */

void __fastcall RaidAdapterRestartDpcRoutine(
        _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  RaidAdapterRestartQueues(DeferredContext[8], 0);
}
