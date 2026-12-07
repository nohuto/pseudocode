/*
 * XREFs of Feature_CRSTI__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Controller_AttemptPowerOnSequenceDuringRecovery
 *     Controller_PopulateDeviceFlags
 *     Controller_WdfEvtDeviceD0Entry
 *     Etw_ReportControllerHealthWithPortInfo
 * Callees:
 *     Feature_CRSTI__private_IsEnabledFallback
 */

__int64 Feature_CRSTI__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CRSTI__private_featureState & 0x10) != 0 )
  {
    return Feature_CRSTI__private_featureState & 1;
  }
  else
  {
    return Feature_CRSTI__private_IsEnabledFallback(Feature_CRSTI__private_featureState, 3);
  }
}
