/*
 * XREFs of Feature_1207664952__private_IsEnabledFallback @ 0x14003F4D0
 * Callers:
 *     Feature_1207664952__private_IsEnabledDeviceUsageNoInline @ 0x14003F3B8 (Feature_1207664952__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F754 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_1207664952__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_1207664952__private_descriptor);
}
