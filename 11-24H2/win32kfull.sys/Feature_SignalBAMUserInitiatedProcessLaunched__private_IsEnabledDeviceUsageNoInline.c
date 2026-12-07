/*
 * XREFs of Feature_SignalBAMUserInitiatedProcessLaunched__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?_ApplyBoost@CForegroundLaunch@@AEAAXPEAUtagPROCESSINFO@@W4ForegroundPriorityClass@ForegroundBoost@@@Z
 * Callees:
 *     Feature_SignalBAMUserInitiatedProcessLaunched__private_IsEnabledFallback
 */

__int64 Feature_SignalBAMUserInitiatedProcessLaunched__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SignalBAMUserInitiatedProcessLaunched__private_featureState & 0x10) != 0 )
  {
    return Feature_SignalBAMUserInitiatedProcessLaunched__private_featureState & 1;
  }
  else
  {
    return Feature_SignalBAMUserInitiatedProcessLaunched__private_IsEnabledFallback(
             (unsigned int)Feature_SignalBAMUserInitiatedProcessLaunched__private_featureState,
             3);
  }
}
