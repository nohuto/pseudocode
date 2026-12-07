/*
 * XREFs of Feature_3840386363__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Ipv6pJoinGroupAtMultipleScopes
 * Callees:
 *     Feature_3840386363__private_IsEnabledFallback
 */

__int64 Feature_3840386363__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3840386363__private_featureState & 0x10) != 0 )
  {
    return Feature_3840386363__private_featureState & 1;
  }
  else
  {
    return Feature_3840386363__private_IsEnabledFallback((unsigned int)Feature_3840386363__private_featureState, 3);
  }
}
