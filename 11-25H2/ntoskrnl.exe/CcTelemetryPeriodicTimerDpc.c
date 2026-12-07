/*
 * XREFs of CcTelemetryPeriodicTimerDpc
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void CcTelemetryPeriodicTimerDpc()
{
  _InterlockedExchange(&dword_140F8F724, 0);
  if ( !_InterlockedCompareExchange(&dword_140F8F728, 1, 0) )
  {
    ExQueueWorkItem(&stru_140F8F7B0, NormalWorkQueue);
  }
}
