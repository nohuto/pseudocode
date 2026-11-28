/*
 * XREFs of Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledDeviceUsageNoInline @ 0x140198F30
 * Callers:
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x140044768 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x14013C8F0 (Ipv6pHandleNeighborSolicitation.c)
 * Callees:
 *     Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledFallback @ 0x140198F68 (Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_AnycastAdvertisementLimit__private_featureState & 0x10) != 0 )
    return Feature_Servicing_AnycastAdvertisementLimit__private_featureState & 1;
  else
    return Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_AnycastAdvertisementLimit__private_featureState,
             3LL);
}
