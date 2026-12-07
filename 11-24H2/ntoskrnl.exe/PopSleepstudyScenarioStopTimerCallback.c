/*
 * XREFs of PopSleepstudyScenarioStopTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void PopSleepstudyScenarioStopTimerCallback()
{
  ExQueueWorkItem(&stru_140F0B2A8, DelayedWorkQueue);
}
