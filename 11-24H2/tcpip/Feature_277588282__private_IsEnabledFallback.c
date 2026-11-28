/*
 * XREFs of Feature_277588282__private_IsEnabledFallback @ 0x140179148
 * Callers:
 *     Feature_277588282__private_IsEnabledDeviceUsageNoInline @ 0x140179110 (Feature_277588282__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131100 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_277588282__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_277588282__private_descriptor);
}
