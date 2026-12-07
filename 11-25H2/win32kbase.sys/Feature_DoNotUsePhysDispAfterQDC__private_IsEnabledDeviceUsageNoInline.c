/*
 * XREFs of Feature_DoNotUsePhysDispAfterQDC__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DrvGetDevModeForLddmPath@@YAJPEAUtagGRAPHICS_DEVICE@@KPEAU_devicemodeW@@PEA_N@Z
 * Callees:
 *     Feature_DoNotUsePhysDispAfterQDC__private_IsEnabledFallback
 */

__int64 Feature_DoNotUsePhysDispAfterQDC__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DoNotUsePhysDispAfterQDC__private_featureState & 0x10) != 0 )
  {
    return Feature_DoNotUsePhysDispAfterQDC__private_featureState & 1;
  }
  else
  {
    return Feature_DoNotUsePhysDispAfterQDC__private_IsEnabledFallback(
             (unsigned int)Feature_DoNotUsePhysDispAfterQDC__private_featureState,
             3);
  }
}
