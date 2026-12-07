/*
 * XREFs of Feature_IddCxForceDisplaySwitchInvalidatesModeCache__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DpiIndirectCbForceDisplaySwitch
 * Callees:
 *     Feature_IddCxForceDisplaySwitchInvalidatesModeCache__private_IsEnabledFallback
 */

__int64 Feature_IddCxForceDisplaySwitchInvalidatesModeCache__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_IddCxForceDisplaySwitchInvalidatesModeCache__private_featureState & 0x10) != 0 )
  {
    return Feature_IddCxForceDisplaySwitchInvalidatesModeCache__private_featureState & 1;
  }
  else
  {
    return Feature_IddCxForceDisplaySwitchInvalidatesModeCache__private_IsEnabledFallback(
             (unsigned int)Feature_IddCxForceDisplaySwitchInvalidatesModeCache__private_featureState,
             3);
  }
}
