/*
 * XREFs of ViPendingCompleteAtDPC
 * Callers:
 *     <none>
 * Callees:
 *     ViPendingCompleteAfterWait
 */

void __fastcall ViPendingCompleteAtDPC(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  ViPendingCompleteAfterWait(DeferredContext);
}
