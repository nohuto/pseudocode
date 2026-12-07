/*
 * XREFs of KeIsThreadRunning
 * Callers:
 *     AlpcpQueueIoCompletion
 *     AlpcpQueueIoCompletionPort
 *     AlpcpSignal
 *     AlpcpSignalAndWait
 *     EtwpCovSampCaptureQueueApc
 *     FsRtlpPostStackOverflow
 *     IopCompleteIrpInFileObjectList
 *     IopPassiveInterruptDpc
 *     IoSetIoCompletionEx
 *     IoSetIoCompletionEx3
 *     KeInsertHeadQueue
 *     KeInsertPriQueue
 *     KeInsertQueue
 *     KeInsertQueueEx
 *     KeTryToInsertQueueApc
 *     KiInsertQueue
 *     KiInsertQueueInternal
 *     NtReleaseWorkerFactoryWorker
 * Callees:
 *     <none>
 */

bool __fastcall KeIsThreadRunning(__int64 a1)
{
  return *(_BYTE *)(a1 + 388) == 2 && *(_DWORD *)(a1 + 536) == KeGetPcr()->Prcb.Number;
}
