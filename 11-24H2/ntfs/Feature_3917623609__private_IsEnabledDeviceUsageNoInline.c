/*
 * XREFs of Feature_3917623609__private_IsEnabledDeviceUsageNoInline @ 0x14004F2F4
 * Callers:
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1401DA50C (NtOfsLookupSecurityDescriptorInIndex.c)
 * Callees:
 *     Feature_3917623609__private_IsEnabledFallback @ 0x14004F32C (Feature_3917623609__private_IsEnabledFallback.c)
 */

__int64 Feature_3917623609__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3917623609__private_featureState & 0x10) != 0 )
    return Feature_3917623609__private_featureState & 1;
  else
    return Feature_3917623609__private_IsEnabledFallback((unsigned int)Feature_3917623609__private_featureState, 3LL);
}
