/*
 * XREFs of Feature_1404983610__private_IsEnabledFallback @ 0x14004E3F0
 * Callers:
 *     Feature_1404983610__private_IsEnabledDeviceUsageNoInline @ 0x14004E3B8 (Feature_1404983610__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F754 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_1404983610__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_1404983610__private_descriptor);
}
