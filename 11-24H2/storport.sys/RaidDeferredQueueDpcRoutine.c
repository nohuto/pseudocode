/*
 * XREFs of RaidDeferredQueueDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     RaidProcessDeferredItemsWorker
 */

void __fastcall RaidDeferredQueueDpcRoutine(
        _KDPC *Dpc,
        __int64 DeferredContext,
        __int64 SystemArgument1,
        PVOID SystemArgument2)
{
  RaidProcessDeferredItemsWorker(SystemArgument1, DeferredContext, 0);
}
