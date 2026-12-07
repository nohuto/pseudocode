/*
 * XREFs of Feature_243526970__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     USBCntrlGetDescriptor
 * Callees:
 *     Feature_243526970__private_IsEnabledFallback
 */

__int64 Feature_243526970__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_243526970__private_featureState & 0x10) != 0 )
  {
    return Feature_243526970__private_featureState & 1;
  }
  else
  {
    return Feature_243526970__private_IsEnabledFallback(Feature_243526970__private_featureState, 3);
  }
}
