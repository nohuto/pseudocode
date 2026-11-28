/*
 * XREFs of Feature_3698743610__private_IsEnabledFallback @ 0x14003F6E4
 * Callers:
 *     Feature_3698743610__private_IsEnabledDeviceUsageNoInline @ 0x14003F6AC (Feature_3698743610__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F754 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3698743610__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3698743610__private_descriptor);
}
