/*
 * XREFs of IppBatchDpcWorker
 * Callers:
 *     <none>
 * Callees:
 *     IppBatchDpcRecvWorker
 *     IppBatchDpcSendWorker
 */

void __fastcall IppBatchDpcWorker(_KDPC *Dpc, _BYTE *DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  IppBatchDpcSendWorker((__int64)DeferredContext);
  IppBatchDpcRecvWorker((__int64)DeferredContext);
  *DeferredContext = 0;
}
