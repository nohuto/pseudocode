/*
 * XREFs of Feature_IdAcceptDisplayIdOnly__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?HasDescriptor@DXGMONITOR@@UEBA_NXZ
 * Callees:
 *     Feature_IdAcceptDisplayIdOnly__private_IsEnabledFallback
 */

__int64 Feature_IdAcceptDisplayIdOnly__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_IdAcceptDisplayIdOnly__private_featureState & 0x10) != 0 )
  {
    return Feature_IdAcceptDisplayIdOnly__private_featureState & 1;
  }
  else
  {
    return Feature_IdAcceptDisplayIdOnly__private_IsEnabledFallback(
             (unsigned int)Feature_IdAcceptDisplayIdOnly__private_featureState,
             3);
  }
}
