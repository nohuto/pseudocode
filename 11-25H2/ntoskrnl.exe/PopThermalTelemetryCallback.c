/*
 * XREFs of PopThermalTelemetryCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopQueueWorkItem
 */

char PopThermalTelemetryCallback()
{
  return PopQueueWorkItem((__int64)&stru_140F0BFC8, DelayedWorkQueue);
}
