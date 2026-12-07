/*
 * XREFs of PopPowerAggregatorSessionSwitchTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void PopPowerAggregatorSessionSwitchTimerCallback()
{
  ExQueueWorkItem(&stru_140F09C40, DelayedWorkQueue);
}
