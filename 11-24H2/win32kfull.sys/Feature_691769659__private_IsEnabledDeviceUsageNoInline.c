/*
 * XREFs of Feature_691769659__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtUserRegisterCoreMessagingEndPoint
 * Callees:
 *     Feature_691769659__private_IsEnabledFallback
 */

__int64 Feature_691769659__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_691769659__private_featureState & 0x10) != 0 )
  {
    return Feature_691769659__private_featureState & 1;
  }
  else
  {
    return Feature_691769659__private_IsEnabledFallback((unsigned int)Feature_691769659__private_featureState, 3);
  }
}
