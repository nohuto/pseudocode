/*
 * XREFs of NvmeControllerCompleteAllRequests
 * Callers:
 *     NvmeAdapterCompleteAllRequestsForSurpriseRemove
 *     NvmeAdapterStorMQRemoveController
 *     NvmeControllerProcessPendingRequestForResetRecovery
 * Callees:
 *     NvmeCompleteSubmissionQueueRequests
 */

void __fastcall NvmeControllerCompleteAllRequests(__int64 a1, char a2, int a3)
{
  __int64 i; // rdi

  for ( i = 0LL; (unsigned int)i < *(unsigned __int16 *)(a1 + 22); i = (unsigned int)(i + 1) )
  {
    NvmeCompleteSubmissionQueueRequests(*(_QWORD *)(a1 + 728) + 192 * i, a2, a3);
  }
  NvmeCompleteSubmissionQueueRequests(*(_QWORD *)(a1 + 712), a2, a3);
}
