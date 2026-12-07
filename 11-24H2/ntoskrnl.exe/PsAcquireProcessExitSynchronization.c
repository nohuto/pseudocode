/*
 * XREFs of PsAcquireProcessExitSynchronization
 * Callers:
 *     EtwQueryProcessTelemetryInfo
 *     PopEtEnergyTrackerQueryDxgProcessEnergyValues
 * Callees:
 *     ExAcquireRundownProtection
 */

__int64 __fastcall PsAcquireProcessExitSynchronization(_EX_RUNDOWN_REF *a1)
{
  return ExAcquireRundownProtection(a1 + 61) == 0 ? 0xC000010A : 0;
}
