/*
 * XREFs of NvmeAdapterFabricControllerQuiesceTimerDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NvmeAdapterFabricControllerQuiesceTimerDpcRoutine(
        _KDPC *Dpc,
        _KEVENT *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  KeSetEvent(DeferredContext, 0, 0);
}
