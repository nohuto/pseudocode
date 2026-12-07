/*
 * XREFs of Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Ipv6GetAllRouterInformation
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pInitializeRouterContext
 *     Ipv6pInterfaceSetGetNextExpirationTick
 *     Ipv6pInterfaceSetTimeout
 *     Ipv6pResetAutoConfiguredSettings
 *     Ipv6pStartNsip
 *     Ipv6pUninitializeRouterContext
 * Callees:
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledFallback
 */

__int64 Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
  {
    return Feature_CLAT_PREF64_FromRA__private_featureState & 1;
  }
  else
  {
    return Feature_CLAT_PREF64_FromRA__private_IsEnabledFallback(
             (unsigned int)Feature_CLAT_PREF64_FromRA__private_featureState,
             3);
  }
}
