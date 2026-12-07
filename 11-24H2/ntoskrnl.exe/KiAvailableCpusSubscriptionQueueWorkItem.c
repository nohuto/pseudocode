/*
 * XREFs of KiAvailableCpusSubscriptionQueueWorkItem
 * Callers:
 *     KeRegisterAvailableCpusChangeNotification
 *     KiAvailableCpusPartitionWorkItemCallback
 *     KiAvailableCpusProcessWorkItemCallback
 *     KiNotifyAvailableCpusChangeCpuPartition
 *     KiNotifyAvailableCpusChangeProcess
 * Callees:
 *     ExAcquireRundownProtection
 *     ExQueueWorkItem
 */

void __fastcall KiAvailableCpusSubscriptionQueueWorkItem(PWORK_QUEUE_ITEM WorkItem)
{
  if ( (_InterlockedExchange((volatile __int32 *)&WorkItem[1].List.Blink, 3) & 1) == 0 )
  {
    ExAcquireRundownProtection((PEX_RUNDOWN_REF)&WorkItem[1]);
    ExQueueWorkItem(WorkItem, BackgroundWorkQueue);
  }
}
