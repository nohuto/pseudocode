/*
 * XREFs of Get96DpiMetrics
 * Callers:
 *     ?SetNCMetrics@@YAXPEAUtagNONCLIENTMETRICSW@@@Z
 *     EnsureDpiMetricsForDpi
 * Callees:
 *     <none>
 */

__int64 __fastcall Get96DpiMetrics(__int64 a1, __int64 a2)
{
  return *(_QWORD *)(W32GetUserSessionState(a1, a2) + 21056) + 7736LL;
}
