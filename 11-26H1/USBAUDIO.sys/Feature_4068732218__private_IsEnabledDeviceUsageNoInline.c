/*
 * XREFs of Feature_4068732218__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     USBCntrlGetDescriptor
 * Callees:
 *     Feature_4068732218__private_IsEnabledFallback
 */

__int64 Feature_4068732218__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4068732218__private_featureState & 0x10) != 0 )
  {
    return Feature_4068732218__private_featureState & 1;
  }
  else
  {
    return Feature_4068732218__private_IsEnabledFallback(Feature_4068732218__private_featureState, 3);
  }
}
