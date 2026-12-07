/*
 * XREFs of Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Ipv6pHandleAnycastAdvertisementTimeout
 *     Ipv6pHandleNeighborSolicitation
 * Callees:
 *     Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledFallback
 */

__int64 Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_AnycastAdvertisementLimit__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_AnycastAdvertisementLimit__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_AnycastAdvertisementLimit__private_featureState,
             3);
  }
}
