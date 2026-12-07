/*
 * XREFs of Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     CrmComparisonRoutineMinutesPassedAtLeast30
 *     CrmPolicyComparisonPairsGet
 *     CrmPolicyTableEntryGet
 *     CrmStateMonitorCleanup
 *     CrmStateMonitorInitialize
 *     CrmStateMonitorSizeGet
 *     CrmStateMonitorStart
 *     CrmStateMonitorStateSizeGet
 * Callees:
 *     Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledFallback
 */

__int64 Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ActivityCoordinatorCpuFanNoisePolicy__private_featureState & 0x10) != 0 )
  {
    return Feature_ActivityCoordinatorCpuFanNoisePolicy__private_featureState & 1;
  }
  else
  {
    return Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledFallback(
             (unsigned int)Feature_ActivityCoordinatorCpuFanNoisePolicy__private_featureState,
             3);
  }
}
