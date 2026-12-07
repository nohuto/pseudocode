/*
 * XREFs of SmQueueExWorkItem
 * Callers:
 *     ?SmHighMemPriorityWatchdogTimerCallback@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_KTIMER2@@PEAX@Z
 * Callees:
 *     ExQueueWorkItem
 *     ExQueueWorkItemToPartition
 */

void __fastcall SmQueueExWorkItem(_WORK_QUEUE_ITEM *a1, WORK_QUEUE_TYPE a2, __int64 a3)
{
  if ( a3 )
  {
    ExQueueWorkItemToPartition(a1, a2, 0xFFFFFFFF, a3);
  }
  else
  {
    ExQueueWorkItem(a1, a2);
  }
}
