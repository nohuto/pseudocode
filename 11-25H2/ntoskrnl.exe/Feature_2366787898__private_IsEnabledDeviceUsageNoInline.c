/*
 * XREFs of Feature_2366787898__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     AlpcpExposeAttributes
 *     AlpcpExposeContextAttribute
 * Callees:
 *     Feature_2366787898__private_IsEnabledFallback
 */

__int64 Feature_2366787898__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2366787898__private_featureState & 0x10) != 0 )
  {
    return Feature_2366787898__private_featureState & 1;
  }
  else
  {
    return Feature_2366787898__private_IsEnabledFallback((unsigned int)Feature_2366787898__private_featureState, 3LL);
  }
}
