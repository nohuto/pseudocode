/*
 * XREFs of imp_WdfGetTriageInfo
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_WDF_TRIAGE_INFO *__fastcall imp_WdfGetTriageInfo(_WDF_DRIVER_GLOBALS *DriverGlobals)
{
  return &g_WdfTriageInfo;
}
