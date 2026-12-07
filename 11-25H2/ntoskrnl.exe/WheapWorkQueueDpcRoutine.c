/*
 * XREFs of WheapWorkQueueDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void __fastcall WheapWorkQueueDpcRoutine(__int64 a1, _WORK_QUEUE_ITEM *a2)
{
  ExQueueWorkItem(a2 + 3, DelayedWorkQueue);
}
