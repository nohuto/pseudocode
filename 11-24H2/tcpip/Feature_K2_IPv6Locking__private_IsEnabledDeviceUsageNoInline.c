/*
 * XREFs of Feature_K2_IPv6Locking__private_IsEnabledDeviceUsageNoInline @ 0x140194C28
 * Callers:
 *     Ipv6GetAllPotentialRouters @ 0x140194CA0 (Ipv6GetAllPotentialRouters.c)
 * Callees:
 *     Feature_K2_IPv6Locking__private_IsEnabledFallback @ 0x140194C60 (Feature_K2_IPv6Locking__private_IsEnabledFallback.c)
 */

__int64 Feature_K2_IPv6Locking__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_K2_IPv6Locking__private_featureState & 0x10) != 0 )
    return Feature_K2_IPv6Locking__private_featureState & 1;
  else
    return Feature_K2_IPv6Locking__private_IsEnabledFallback(
             (unsigned int)Feature_K2_IPv6Locking__private_featureState,
             3LL);
}
