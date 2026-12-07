/*
 * XREFs of KiNotifyAvailableCpusChangeCpuPartition
 * Callers:
 *     KeCpuPartitionMoveCpus
 *     KeTransitionProcessorParkState
 *     KiAddCpuToSystemCpuPartition
 * Callees:
 *     KiAvailableCpusSubscriptionQueueWorkItem
 */

void __fastcall KiNotifyAvailableCpusChangeCpuPartition(__int64 a1)
{
  if ( (__int64 *)KiAvailableCpusSubscriptionList != &KiAvailableCpusSubscriptionList )
  {
    KiAvailableCpusSubscriptionQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 40));
  }
}
