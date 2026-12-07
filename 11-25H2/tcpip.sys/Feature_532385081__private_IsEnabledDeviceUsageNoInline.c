/*
 * XREFs of Feature_532385081__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue
 * Callees:
 *     Feature_532385081__private_IsEnabledFallback
 */

__int64 Feature_532385081__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_532385081__private_featureState & 0x10) != 0 )
  {
    return Feature_532385081__private_featureState & 1;
  }
  else
  {
    return Feature_532385081__private_IsEnabledFallback((unsigned int)Feature_532385081__private_featureState, 3);
  }
}
