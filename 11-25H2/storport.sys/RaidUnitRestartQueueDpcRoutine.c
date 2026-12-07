/*
 * XREFs of RaidUnitRestartQueueDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     RaidUnitRestartQueue
 */

void __fastcall RaidUnitRestartQueueDpcRoutine(
        _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  RaidUnitRestartQueue(DeferredContext[8], 0);
}
