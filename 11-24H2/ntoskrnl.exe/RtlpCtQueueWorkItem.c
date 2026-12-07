/*
 * XREFs of RtlpCtQueueWorkItem
 * Callers:
 *     RtlRaiseCustomSystemEventTrigger
 * Callees:
 *     ExQueueWorkItem
 */

void __fastcall RtlpCtQueueWorkItem(_WORK_QUEUE_ITEM *a1)
{
  ExQueueWorkItem(a1, DelayedWorkQueue);
}
