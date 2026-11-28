/*
 * XREFs of Feature_1398170936__private_IsEnabledFallback @ 0x1401617A4
 * Callers:
 *     Feature_1398170936__private_IsEnabledDeviceUsageNoInline @ 0x14016176C (Feature_1398170936__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131100 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_1398170936__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_1398170936__private_descriptor);
}
