/*
 * XREFs of Feature_3953553721__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtUserSendEventMessage
 * Callees:
 *     Feature_3953553721__private_IsEnabledFallback
 */

__int64 Feature_3953553721__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3953553721__private_featureState & 0x10) != 0 )
  {
    return Feature_3953553721__private_featureState & 1;
  }
  else
  {
    return Feature_3953553721__private_IsEnabledFallback((unsigned int)Feature_3953553721__private_featureState, 3);
  }
}
