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

void __fastcall KiNotifyAvailableCpusChangeProcess(struct _KPROCESS *a1)
{
  _KPROCESS_AVAILABLE_CPU_STATE *AvailableCpuState; // rcx

  AvailableCpuState = a1->AvailableCpuState;
  if ( AvailableCpuState->SubscriptionList.Flink != &AvailableCpuState->SubscriptionList )
  {
    KiAvailableCpusSubscriptionQueueWorkItem(&AvailableCpuState->WorkItem.ExWorkItem);
  }
}
