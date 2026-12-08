/*
 * XREFs of KiNotifyAvailableCpusChangeCpuPartition
 * Callers:
 *     KeCpuPartitionMoveCpus
 *     KeTransitionProcessorParkState
 *     KiAddCpuToSystemCpuPartition
 * Callees:
 *     KiAvailableCpusSubscriptionQueueWorkItem
 */

void __fastcall KiNotifyAvailableCpusChangeCpuPartition(_KCPU_PARTITION *volatile a1)
{
  if ( (__int64 *)KiAvailableCpusSubscriptionList != &KiAvailableCpusSubscriptionList )
  {
    KiAvailableCpusSubscriptionQueueWorkItem(&a1->AvailableCpusNotificationWorkItem.ExWorkItem);
  }
}
