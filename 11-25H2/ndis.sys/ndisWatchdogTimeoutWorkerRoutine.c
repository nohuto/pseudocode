/*
 * XREFs of ndisWatchdogTimeoutWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportTimeout@NdisWatchdogState@@QEAAXXZ
 */

void __fastcall ndisWatchdogTimeoutWorkerRoutine(NdisWatchdogState *a1)
{
  NdisWatchdogState::ReportTimeout(a1);
}
