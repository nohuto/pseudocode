/*
 * XREFs of Feature_3999242553__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Ipv6pHandleNeighborSolicitation
 * Callees:
 *     Feature_3999242553__private_IsEnabledFallback
 */

__int64 Feature_3999242553__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3999242553__private_featureState & 0x10) != 0 )
  {
    return Feature_3999242553__private_featureState & 1;
  }
  else
  {
    return Feature_3999242553__private_IsEnabledFallback((unsigned int)Feature_3999242553__private_featureState, 3);
  }
}
