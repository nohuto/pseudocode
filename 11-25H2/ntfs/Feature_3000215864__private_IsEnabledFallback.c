/*
 * XREFs of Feature_3000215864__private_IsEnabledFallback @ 0x140052AFC
 * Callers:
 *     Feature_3000215864__private_IsEnabledDeviceUsageNoInline @ 0x140052AC4 (Feature_3000215864__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F754 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3000215864__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3000215864__private_descriptor);
}
