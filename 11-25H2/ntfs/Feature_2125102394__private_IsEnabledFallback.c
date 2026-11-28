/*
 * XREFs of Feature_2125102394__private_IsEnabledFallback @ 0x14004F330
 * Callers:
 *     Feature_2125102394__private_IsEnabledDeviceUsageNoInline @ 0x14004F2F8 (Feature_2125102394__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F754 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_2125102394__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_2125102394__private_descriptor);
}
