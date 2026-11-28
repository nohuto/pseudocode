/*
 * XREFs of Feature_1103601978__private_IsEnabledFallback @ 0x140043928
 * Callers:
 *     Feature_1103601978__private_IsEnabledDeviceUsageNoInline @ 0x14003F1F8 (Feature_1103601978__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F754 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_1103601978__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_1103601978__private_descriptor);
}
