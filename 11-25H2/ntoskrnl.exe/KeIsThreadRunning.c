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

bool __fastcall KeIsThreadRunning(_KTHREAD *a1)
{
  return a1->WaitBlockFill6[68] == 2 && a1->NextProcessor == KeGetPcr()->Prcb.Number;
}
