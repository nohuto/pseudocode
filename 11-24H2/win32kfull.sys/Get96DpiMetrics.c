/*
 * XREFs of Get96DpiMetrics
 * Callers:
 *     ?SetNCMetrics@@YAXPEAUtagNONCLIENTMETRICSW@@@Z
 *     EnsureDpiMetricsForDpi
 * Callees:
 *     <none>
 */

__int64 Get96DpiMetrics()
{
  return *(_QWORD *)(W32GetUserSessionState() + 21056) + 7736LL;
}
