/*
 * XREFs of Feature_TCPIP_IpHealthQei__private_IsEnabledFallback @ 0x1401427F4
 * Callers:
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline @ 0x1401427BC (Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131290 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_TCPIP_IpHealthQei__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_TCPIP_IpHealthQei__private_descriptor);
}
