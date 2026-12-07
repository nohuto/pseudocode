/*
 * XREFs of Feature_UseIntermediaryColorServer__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?RequiresSessionModeChangeLockShared@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?SetDisplayInfoDefaultToSDR@@YAXPEAU_DISPLAYCONFIG_GET_DISPLAY_INFO@@@Z
 * Callees:
 *     Feature_UseIntermediaryColorServer__private_IsEnabledFallback
 */

__int64 Feature_UseIntermediaryColorServer__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_UseIntermediaryColorServer__private_featureState & 0x10) != 0 )
  {
    return Feature_UseIntermediaryColorServer__private_featureState & 1;
  }
  else
  {
    return Feature_UseIntermediaryColorServer__private_IsEnabledFallback(
             (unsigned int)Feature_UseIntermediaryColorServer__private_featureState,
             3);
  }
}
