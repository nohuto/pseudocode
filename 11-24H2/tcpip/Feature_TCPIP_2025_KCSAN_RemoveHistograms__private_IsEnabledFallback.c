/*
 * XREFs of Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledFallback @ 0x14013D164
 * Callers:
 *     Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline @ 0x14013D12C (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131100 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_descriptor);
}
