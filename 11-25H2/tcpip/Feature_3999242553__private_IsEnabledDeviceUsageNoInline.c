/*
 * XREFs of Feature_3999242553__private_IsEnabledDeviceUsageNoInline @ 0x140198EDC
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x14013C8F0 (Ipv6pHandleNeighborSolicitation.c)
 * Callees:
 *     Feature_3999242553__private_IsEnabledFallback @ 0x140198F14 (Feature_3999242553__private_IsEnabledFallback.c)
 */

__int64 Feature_3999242553__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3999242553__private_featureState & 0x10) != 0 )
    return Feature_3999242553__private_featureState & 1;
  else
    return Feature_3999242553__private_IsEnabledFallback((unsigned int)Feature_3999242553__private_featureState, 3LL);
}
