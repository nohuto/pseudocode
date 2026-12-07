/*
 * XREFs of Feature_ExpandSTEIgnoreReasons__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtSetThreadExecutionState
 *     PdcPoCurrentPdcPhase
 *     PopAdaptiveGetSystemInitiatedRebootTargetState
 *     PopDiagTraceSetThreadExecutionState
 *     PopRecordPhysicalPowerButton
 * Callees:
 *     Feature_ExpandSTEIgnoreReasons__private_IsEnabledFallback
 */

__int64 Feature_ExpandSTEIgnoreReasons__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ExpandSTEIgnoreReasons__private_featureState & 0x10) != 0 )
  {
    return Feature_ExpandSTEIgnoreReasons__private_featureState & 1;
  }
  else
  {
    return Feature_ExpandSTEIgnoreReasons__private_IsEnabledFallback(
             (unsigned int)Feature_ExpandSTEIgnoreReasons__private_featureState,
             3LL);
  }
}
