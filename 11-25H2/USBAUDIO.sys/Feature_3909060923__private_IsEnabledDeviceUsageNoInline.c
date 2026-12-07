/*
 * XREFs of Feature_3909060923__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     USBType1LockDelay
 * Callees:
 *     Feature_3909060923__private_IsEnabledFallback
 */

__int64 Feature_3909060923__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3909060923__private_featureState & 0x10) != 0 )
  {
    return Feature_3909060923__private_featureState & 1;
  }
  else
  {
    return Feature_3909060923__private_IsEnabledFallback(Feature_3909060923__private_featureState, 3);
  }
}
