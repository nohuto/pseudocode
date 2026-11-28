/*
 * XREFs of Feature_3467015483__private_IsEnabledFallback @ 0x140048DC4
 * Callers:
 *     Feature_3467015483__private_IsEnabledDeviceUsageNoInline @ 0x140048D8C (Feature_3467015483__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F754 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3467015483__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3467015483__private_descriptor);
}
