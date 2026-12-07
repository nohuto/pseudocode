/*
 * XREFs of Feature_Usb4_DynamicTargets__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?GetTargetPowerComponentIndex@VIDPN_MGR@@QEAAJIPEAI@Z
 * Callees:
 *     Feature_Usb4_DynamicTargets__private_IsEnabledFallback
 */

__int64 Feature_Usb4_DynamicTargets__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Usb4_DynamicTargets__private_featureState & 0x10) != 0 )
  {
    return Feature_Usb4_DynamicTargets__private_featureState & 1;
  }
  else
  {
    return Feature_Usb4_DynamicTargets__private_IsEnabledFallback(
             (unsigned int)Feature_Usb4_DynamicTargets__private_featureState,
             3);
  }
}
