/*
 * XREFs of Feature_CLAT_DHCP_Option108__private_IsEnabledFallback @ 0x14013D20C
 * Callers:
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline @ 0x14013D1D4 (Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131290 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_CLAT_DHCP_Option108__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_CLAT_DHCP_Option108__private_descriptor);
}
