/*
 * XREFs of Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline @ 0x14013D1D4
 * Callers:
 *     IpGetAllInterfaceParameters @ 0x140091CA0 (IpGetAllInterfaceParameters.c)
 *     IpEnumerateAllInterfaces @ 0x140092150 (IpEnumerateAllInterfaces.c)
 *     IppFillInterfaceData @ 0x140092800 (IppFillInterfaceData.c)
 *     IppCreateInterface @ 0x14009A2B0 (IppCreateInterface.c)
 *     IpFlcAddInterface @ 0x1400C93A0 (IpFlcAddInterface.c)
 *     IppValidateSetAllInterfaceParameters @ 0x1400D6110 (IppValidateSetAllInterfaceParameters.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1400D61F4 (IppCommitSetAllInterfaceParameters.c)
 *     IppValidateSetAllInterfaceParametersHelper @ 0x1400D6DAC (IppValidateSetAllInterfaceParametersHelper.c)
 *     IpGetAllGlobalParameters @ 0x140175260 (IpGetAllGlobalParameters.c)
 *     IppStartNsip @ 0x140175ED0 (IppStartNsip.c)
 * Callees:
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledFallback @ 0x14013D20C (Feature_CLAT_DHCP_Option108__private_IsEnabledFallback.c)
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
