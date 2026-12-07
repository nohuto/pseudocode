/*
 * XREFs of KiNotifyAvailableCpusChangeProcess
 * Callers:
 *     KeAssignCpuPartitionsToProcess
 *     KeCpuPartitionMoveCpus
 *     KeSetAffinityProcess
 *     KiAvailableCpusPartitionWorkItemCallback
 * Callees:
 *     KiAvailableCpusSubscriptionQueueWorkItem
 */

void __fastcall KiNotifyAvailableCpusChangeProcess(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 448);
  if ( *(_QWORD *)(v1 + 40) != v1 + 40 )
  {
    KiAvailableCpusSubscriptionQueueWorkItem((PWORK_QUEUE_ITEM)(v1 + 56));
  }
}
