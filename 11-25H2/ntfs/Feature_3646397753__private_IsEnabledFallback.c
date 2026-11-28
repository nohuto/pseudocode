/*
 * XREFs of Feature_3646397753__private_IsEnabledFallback @ 0x14003F498
 * Callers:
 *     Feature_3646397753__private_IsEnabledDeviceUsageNoInline @ 0x14003F460 (Feature_3646397753__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F754 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3646397753__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3646397753__private_descriptor);
}
