/*
 * XREFs of Feature_3840386363__private_IsEnabledDeviceUsageNoInline @ 0x140197E50
 * Callers:
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x14013B9C8 (Ipv6pJoinGroupAtMultipleScopes.c)
 * Callees:
 *     Feature_3840386363__private_IsEnabledFallback @ 0x140197E88 (Feature_3840386363__private_IsEnabledFallback.c)
 */

__int64 Feature_3840386363__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3840386363__private_featureState & 0x10) != 0 )
    return Feature_3840386363__private_featureState & 1;
  else
    return Feature_3840386363__private_IsEnabledFallback((unsigned int)Feature_3840386363__private_featureState, 3LL);
}
