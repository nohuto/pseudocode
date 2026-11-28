/*
 * XREFs of Feature_1656725818__private_IsEnabledFallback @ 0x1400529AC
 * Callers:
 *     Feature_1656725818__private_IsEnabledDeviceUsageNoInline @ 0x140052974 (Feature_1656725818__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F754 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_1656725818__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_1656725818__private_descriptor);
}
