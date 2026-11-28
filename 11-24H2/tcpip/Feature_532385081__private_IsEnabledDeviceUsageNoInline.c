/*
 * XREFs of Feature_532385081__private_IsEnabledDeviceUsageNoInline @ 0x1401874FC
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x14001AD5C (IPsecAddRecvPacketToBatchingQueue.c)
 * Callees:
 *     Feature_532385081__private_IsEnabledFallback @ 0x140187534 (Feature_532385081__private_IsEnabledFallback.c)
 */

__int64 Feature_532385081__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_532385081__private_featureState & 0x10) != 0 )
    return Feature_532385081__private_featureState & 1;
  else
    return Feature_532385081__private_IsEnabledFallback((unsigned int)Feature_532385081__private_featureState, 3LL);
}
