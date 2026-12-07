/*
 * XREFs of NvmeAdapterCompleteAllRequestsForSurpriseRemove
 * Callers:
 *     NvmeAdapterSurpriseRemovalIrp
 *     NvmeControllerDetectCommandTimeout
 *     NvmeControllerResetRecovery
 * Callees:
 *     NvmeControllerCancelAllIoCompletionDPCs
 *     NvmeControllerCompleteAllRequests
 *     NvmeControllerCompletionDpcQuiesce
 *     NvmeControllerCompletionQueuePollingQuiesce
 *     NvmeControllerSubmissionQueueQuiesce
 */

void __fastcall NvmeAdapterCompleteAllRequestsForSurpriseRemove(__int64 a1)
{
  NvmeControllerSubmissionQueueQuiesce(*(_QWORD *)(a1 + 1136));
  NvmeControllerCancelAllIoCompletionDPCs(*(_QWORD *)(a1 + 1136));
  NvmeControllerCompletionQueuePollingQuiesce(*(_QWORD *)(a1 + 1136));
  NvmeControllerCompletionDpcQuiesce(*(_QWORD *)(a1 + 1136));
  NvmeControllerCompleteAllRequests(*(_QWORD *)(a1 + 1136), 0, -1073741810);
}
