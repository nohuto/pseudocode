/*
 * XREFs of Feature_3895953720__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     USBHwSyncGetStringDescriptor
 * Callees:
 *     Feature_3895953720__private_IsEnabledFallback
 */

__int64 Feature_3895953720__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3895953720__private_featureState & 0x10) != 0 )
  {
    return Feature_3895953720__private_featureState & 1;
  }
  else
  {
    return Feature_3895953720__private_IsEnabledFallback(Feature_3895953720__private_featureState, 3);
  }
}
