/*
 * XREFs of Feature_709593401__private_IsEnabledFallback @ 0x14003F5E8
 * Callers:
 *     Feature_709593401__private_IsEnabledDeviceUsageNoInline @ 0x14003F5B0 (Feature_709593401__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F7A8 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_709593401__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_709593401__private_descriptor);
}
