/*
 * XREFs of Feature_3230301496__private_IsEnabledFallback @ 0x14004ED70
 * Callers:
 *     Feature_3230301496__private_IsEnabledDeviceUsageNoInline @ 0x14004ED38 (Feature_3230301496__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F7A8 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3230301496__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3230301496__private_descriptor);
}
