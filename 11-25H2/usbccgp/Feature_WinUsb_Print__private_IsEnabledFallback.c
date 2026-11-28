/*
 * XREFs of Feature_WinUsb_Print__private_IsEnabledFallback @ 0x140012A08
 * Callers:
 *     Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline @ 0x1400129D0 (Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14001328C (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_WinUsb_Print__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &wil_details_featureDescriptors_a);
}
