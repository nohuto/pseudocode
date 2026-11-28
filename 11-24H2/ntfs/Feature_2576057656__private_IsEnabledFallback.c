/*
 * XREFs of Feature_2576057656__private_IsEnabledFallback @ 0x140046BB4
 * Callers:
 *     Feature_2576057656__private_IsEnabledDeviceUsageNoInline @ 0x14003F2D8 (Feature_2576057656__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F7A8 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_2576057656__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_2576057656__private_descriptor);
}
