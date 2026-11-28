/*
 * XREFs of Feature_Servicing_PciBridgeWindowAlignment__private_IsEnabledFallback @ 0x1400232B0
 * Callers:
 *     Feature_Servicing_PciBridgeWindowAlignment__private_IsEnabledDeviceUsageNoInline @ 0x140023278 (Feature_Servicing_PciBridgeWindowAlignment__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140020C70 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_Servicing_PciBridgeWindowAlignment__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_Servicing_PciBridgeWindowAlignment__private_descriptor);
}
