/*
 * XREFs of PopDeepSleepEnabled
 * Callers:
 *     PopCheckResiliencyScenarios
 *     PopDripsWatchdogDiagnosticWorker
 *     PopDripsWatchdogUpdateMetrics
 *     PopEnforceDeepSleep
 * Callees:
 *     <none>
 */

bool PopDeepSleepEnabled()
{
  return PopDeepSleepIsEnabled != 0;
}
