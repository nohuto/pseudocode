/*
 * XREFs of PopPowerRequestExecutionRequiredTimeoutCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopQueueWorkItem
 */

char PopPowerRequestExecutionRequiredTimeoutCallback()
{
  return PopQueueWorkItem((__int64)&unk_140F0F1E8, DelayedWorkQueue);
}
