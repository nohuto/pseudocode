/*
 * XREFs of WheaIsCriticalState
 * Callers:
 *     WheaLogInternalEvent
 *     WheapGenerateETWEvents
 *     WheaReportHwError
 * Callees:
 *     ObGetCurrentIrql
 */

BOOLEAN WheaIsCriticalState(void)
{
  return ObGetCurrentIrql() >= 2u && WheapCriticalStateRefCount > 0;
}
