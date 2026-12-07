/*
 * XREFs of WheaFlushETWEventsDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void WheaFlushETWEventsDpcRoutine()
{
  ExQueueWorkItem(&stru_140EF9140, DelayedWorkQueue);
}
