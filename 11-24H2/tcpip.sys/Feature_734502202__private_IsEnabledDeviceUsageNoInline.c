/*
 * XREFs of Feature_734502202__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IPSecGetSessionInformationFromSa
 *     IPSecValidateIPSecSa
 * Callees:
 *     Feature_734502202__private_IsEnabledFallback
 */

__int64 Feature_734502202__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_734502202__private_featureState & 0x10) != 0 )
  {
    return Feature_734502202__private_featureState & 1;
  }
  else
  {
    return Feature_734502202__private_IsEnabledFallback((unsigned int)Feature_734502202__private_featureState, 3);
  }
}
