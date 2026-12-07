/*
 * XREFs of PopPowerRequestDebounceTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopQueueWorkItem
 */

char PopPowerRequestDebounceTimerCallback()
{
  return PopQueueWorkItem((__int64)&unk_140F0F308, DelayedWorkQueue);
}
