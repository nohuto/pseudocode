/*
 * XREFs of Feature_30656824__private_IsEnabledDeviceUsageNoInline @ 0x140187298
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x14001AD5C (IPsecAddRecvPacketToBatchingQueue.c)
 * Callees:
 *     Feature_30656824__private_IsEnabledFallback @ 0x1401872D0 (Feature_30656824__private_IsEnabledFallback.c)
 */

__int64 Feature_30656824__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_30656824__private_featureState & 0x10) != 0 )
    return Feature_30656824__private_featureState & 1;
  else
    return Feature_30656824__private_IsEnabledFallback((unsigned int)Feature_30656824__private_featureState, 3LL);
}
