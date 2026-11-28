/*
 * XREFs of Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline @ 0x140194768
 * Callers:
 *     Ipv6pInterfaceSetGetNextExpirationTick @ 0x140043150 (Ipv6pInterfaceSetGetNextExpirationTick.c)
 *     Ipv6pInterfaceSetTimeout @ 0x140045BA0 (Ipv6pInterfaceSetTimeout.c)
 *     Ipv6GetAllRouterInformation @ 0x140096100 (Ipv6GetAllRouterInformation.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x14009D054 (Ipv6pResetAutoConfiguredSettings.c)
 *     Ipv6pInitializeRouterContext @ 0x14009E570 (Ipv6pInitializeRouterContext.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102C04 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pUninitializeRouterContext @ 0x14012C1B0 (Ipv6pUninitializeRouterContext.c)
 *     Ipv6pStartNsip @ 0x1401949D0 (Ipv6pStartNsip.c)
 * Callees:
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledFallback @ 0x1401947A0 (Feature_CLAT_PREF64_FromRA__private_IsEnabledFallback.c)
 */

__int64 Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
    return Feature_CLAT_PREF64_FromRA__private_featureState & 1;
  else
    return Feature_CLAT_PREF64_FromRA__private_IsEnabledFallback(
             (unsigned int)Feature_CLAT_PREF64_FromRA__private_featureState,
             3LL);
}
