/*
 * XREFs of PopUserShutdownCalloutDelayTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopQueueWorkItem
 */

char PopUserShutdownCalloutDelayTimerCallback()
{
  return PopQueueWorkItem((__int64)&unk_140F0D4C8, DelayedWorkQueue);
}
