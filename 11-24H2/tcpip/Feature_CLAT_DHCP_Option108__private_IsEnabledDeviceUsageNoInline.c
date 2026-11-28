/*
 * XREFs of Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline @ 0x14013CFF4
 * Callers:
 *     IpGetAllInterfaceParameters @ 0x1400918E0 (IpGetAllInterfaceParameters.c)
 *     IpEnumerateAllInterfaces @ 0x140091D90 (IpEnumerateAllInterfaces.c)
 *     IppFillInterfaceData @ 0x140092440 (IppFillInterfaceData.c)
 *     IppCreateInterface @ 0x140099EF0 (IppCreateInterface.c)
 *     IpFlcAddInterface @ 0x1400CD150 (IpFlcAddInterface.c)
 *     IppValidateSetAllInterfaceParameters @ 0x1400D91F0 (IppValidateSetAllInterfaceParameters.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1400D92D4 (IppCommitSetAllInterfaceParameters.c)
 *     IppValidateSetAllInterfaceParametersHelper @ 0x1400D9E8C (IppValidateSetAllInterfaceParametersHelper.c)
 *     IpGetAllGlobalParameters @ 0x140175470 (IpGetAllGlobalParameters.c)
 *     IppStartNsip @ 0x1401760E0 (IppStartNsip.c)
 * Callees:
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledFallback @ 0x14013D02C (Feature_CLAT_DHCP_Option108__private_IsEnabledFallback.c)
 */

__int64 Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    return Feature_CLAT_DHCP_Option108__private_featureState & 1;
  else
    return Feature_CLAT_DHCP_Option108__private_IsEnabledFallback(
             (unsigned int)Feature_CLAT_DHCP_Option108__private_featureState,
             3LL);
}
