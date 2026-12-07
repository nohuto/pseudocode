/*
 * XREFs of Feature_3917623609__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtOfsLookupSecurityDescriptorInIndex
 * Callees:
 *     Feature_3917623609__private_IsEnabledFallback
 */

__int64 Feature_3917623609__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3917623609__private_featureState & 0x10) != 0 )
  {
    return Feature_3917623609__private_featureState & 1;
  }
  else
  {
    return Feature_3917623609__private_IsEnabledFallback((unsigned int)Feature_3917623609__private_featureState, 3);
  }
}
