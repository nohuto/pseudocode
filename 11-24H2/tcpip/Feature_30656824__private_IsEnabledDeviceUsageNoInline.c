/*
 * XREFs of Feature_30656824__private_IsEnabledDeviceUsageNoInline @ 0x1401874A8
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x14001AD5C (IPsecAddRecvPacketToBatchingQueue.c)
 * Callees:
 *     Feature_30656824__private_IsEnabledFallback @ 0x1401874E0 (Feature_30656824__private_IsEnabledFallback.c)
 */

__int64 Feature_30656824__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_30656824__private_featureState & 0x10) != 0 )
    return Feature_30656824__private_featureState & 1;
  else
    return Feature_30656824__private_IsEnabledFallback((unsigned int)Feature_30656824__private_featureState, 3LL);
}
