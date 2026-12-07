/*
 * XREFs of PopDiagDeviceRundownWorker
 * Callers:
 *     <none>
 * Callees:
 *     IoDiagTraceDevicesRundown
 */

void PopDiagDeviceRundownWorker()
{
  _InterlockedExchange(&PopDiagDeviceRundownRequests, 0);
  IoDiagTraceDevicesRundown();
}
