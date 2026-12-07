/*
 * XREFs of WheaFlushETWEventsDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void WheaFlushETWEventsDpcRoutine()
{
  ExQueueWorkItem(&stru_140EFA100, DelayedWorkQueue);
}
