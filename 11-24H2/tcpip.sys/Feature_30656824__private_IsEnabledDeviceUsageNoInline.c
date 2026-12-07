/*
 * XREFs of Feature_30656824__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue
 * Callees:
 *     Feature_30656824__private_IsEnabledFallback
 */

__int64 Feature_30656824__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_30656824__private_featureState & 0x10) != 0 )
  {
    return Feature_30656824__private_featureState & 1;
  }
  else
  {
    return Feature_30656824__private_IsEnabledFallback((unsigned int)Feature_30656824__private_featureState, 3);
  }
}
