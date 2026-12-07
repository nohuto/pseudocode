/*
 * XREFs of Feature_K2_IPv6Locking__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Ipv6GetAllPotentialRouters
 * Callees:
 *     Feature_K2_IPv6Locking__private_IsEnabledFallback
 */

__int64 Feature_K2_IPv6Locking__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_K2_IPv6Locking__private_featureState & 0x10) != 0 )
  {
    return Feature_K2_IPv6Locking__private_featureState & 1;
  }
  else
  {
    return Feature_K2_IPv6Locking__private_IsEnabledFallback(
             (unsigned int)Feature_K2_IPv6Locking__private_featureState,
             3);
  }
}
