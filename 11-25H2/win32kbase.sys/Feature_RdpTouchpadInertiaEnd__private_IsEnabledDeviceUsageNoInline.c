/*
 * XREFs of Feature_RdpTouchpadInertiaEnd__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?CleanupState@CPTPProcessor@@AEAAXXZ
 *     ?InjectTouchpadAction@CPTPProcessor@@SAJPEAURawInputManagerDeviceObject@@W4tagTOUCHPAD_ACTION@@@Z
 * Callees:
 *     Feature_RdpTouchpadInertiaEnd__private_IsEnabledFallback
 */

__int64 Feature_RdpTouchpadInertiaEnd__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_RdpTouchpadInertiaEnd__private_featureState & 0x10) != 0 )
  {
    return Feature_RdpTouchpadInertiaEnd__private_featureState & 1;
  }
  else
  {
    return Feature_RdpTouchpadInertiaEnd__private_IsEnabledFallback(
             (unsigned int)Feature_RdpTouchpadInertiaEnd__private_featureState,
             3);
  }
}
