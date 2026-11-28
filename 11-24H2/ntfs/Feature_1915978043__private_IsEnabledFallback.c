/*
 * XREFs of Feature_1915978043__private_IsEnabledFallback @ 0x14003F578
 * Callers:
 *     Feature_1915978043__private_IsEnabledDeviceUsageNoInline @ 0x14003F540 (Feature_1915978043__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F7A8 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_1915978043__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_1915978043__private_descriptor);
}
