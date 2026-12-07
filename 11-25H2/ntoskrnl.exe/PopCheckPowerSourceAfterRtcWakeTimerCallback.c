/*
 * XREFs of PopCheckPowerSourceAfterRtcWakeTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopQueueWorkItem
 */

char PopCheckPowerSourceAfterRtcWakeTimerCallback()
{
  return PopQueueWorkItem((__int64)&unk_140F0BC08, DelayedWorkQueue);
}
