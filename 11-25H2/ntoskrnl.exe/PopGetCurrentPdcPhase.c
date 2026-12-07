/*
 * XREFs of PopGetCurrentPdcPhase
 * Callers:
 *     NtSetThreadExecutionState
 *     PopAdaptiveGetSystemInitiatedRebootTargetState
 *     PopRecordPhysicalPowerButton
 * Callees:
 *     <none>
 */

__int64 PopGetCurrentPdcPhase()
{
  return (unsigned int)PopCurrentPdcCsPhase;
}
