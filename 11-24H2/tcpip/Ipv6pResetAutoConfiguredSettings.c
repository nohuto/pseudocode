/*
 * XREFs of Ipv6pResetAutoConfiguredSettings @ 0x14009CC94
 * Callers:
 *     IppResetAutoConfiguredSettings @ 0x14009CAB4 (IppResetAutoConfiguredSettings.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102964 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1401168C0 (Ipv6pRouterSolicitationTimeout.c)
 *     Ipv6pRemovePotentialRouter @ 0x140196148 (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x140196FE0 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x140197060 (Ipv6pStopAdvertising.c)
 * Callees:
 *     IppIsRouterDiscoveryEnabled @ 0x14009AEA8 (IppIsRouterDiscoveryEnabled.c)
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x14009CD0C (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x14009CF48 (Ipv6pResetAutoConfiguredAddresses.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x14009D068 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline @ 0x140194978 (Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline.c)
 *     Ipv6pResetAutoConfiguredPref64Settings @ 0x1401962BC (Ipv6pResetAutoConfiguredPref64Settings.c)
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
