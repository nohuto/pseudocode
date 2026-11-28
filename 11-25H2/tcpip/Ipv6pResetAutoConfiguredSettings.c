/*
 * XREFs of Ipv6pResetAutoConfiguredSettings @ 0x14009D054
 * Callers:
 *     IppResetAutoConfiguredSettings @ 0x14009CE74 (IppResetAutoConfiguredSettings.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102C04 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x140116B60 (Ipv6pRouterSolicitationTimeout.c)
 *     Ipv6pRemovePotentialRouter @ 0x140195F38 (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x140196DD0 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x140196E50 (Ipv6pStopAdvertising.c)
 * Callees:
 *     IppIsRouterDiscoveryEnabled @ 0x14009B268 (IppIsRouterDiscoveryEnabled.c)
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x14009D0CC (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x14009D308 (Ipv6pResetAutoConfiguredAddresses.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x14009D428 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline @ 0x140194768 (Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline.c)
 *     Ipv6pResetAutoConfiguredPref64Settings @ 0x1401960AC (Ipv6pResetAutoConfiguredPref64Settings.c)
 */

__int64 __fastcall Ipv6pResetAutoConfiguredSettings(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax

  Ipv6pResetAutoConfiguredAddresses();
  Ipv6pResetAutoConfiguredRoutes(a1, a2);
  if ( (*(_BYTE *)(a1 + 392) & 2) == 0 && IppIsRouterDiscoveryEnabled(a1) )
    *(_BYTE *)(a1 + 393) &= 0xFCu;
  Ipv6pResetAutoConfiguredDnsSettings(a1, a2);
  if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
    result = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
  else
    result = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline(v5, v4);
  if ( (_DWORD)result )
    return Ipv6pResetAutoConfiguredPref64Settings(a1, a2);
  return result;
}
