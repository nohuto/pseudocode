/*
 * XREFs of IppBatchDpcWorker @ 0x140180090
 * Callers:
 *     <none>
 * Callees:
 *     IppBatchDpcRecvWorker @ 0x14017FF90 (IppBatchDpcRecvWorker.c)
 *     IppBatchDpcSendWorker @ 0x14017FFD4 (IppBatchDpcSendWorker.c)
 */

void __fastcall IppBatchDpcWorker(
        struct _KDPC *Dpc,
        _BYTE *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  IppBatchDpcSendWorker((__int64)DeferredContext);
  IppBatchDpcRecvWorker((__int64)DeferredContext);
  *DeferredContext = 0;
}
