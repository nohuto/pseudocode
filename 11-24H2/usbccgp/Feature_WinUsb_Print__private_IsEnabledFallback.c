/*
 * XREFs of Feature_WinUsb_Print__private_IsEnabledFallback @ 0x140012FB8
 * Callers:
 *     Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline @ 0x140012F80 (Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140012D28 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_WinUsb_Print__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&wil_details_featureDescriptors_a);
}
