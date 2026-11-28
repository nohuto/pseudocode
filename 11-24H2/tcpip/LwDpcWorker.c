/*
 * XREFs of LwDpcWorker @ 0x14015D780
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker @ 0x14015DB18 (LwWorker.c)
 */

void __fastcall LwDpcWorker(struct _KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  LwWorker(DeferredContext);
}
