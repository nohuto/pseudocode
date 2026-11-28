/*
 * XREFs of Feature_554325304__private_IsEnabledFallback @ 0x14014E588
 * Callers:
 *     Feature_554325304__private_IsEnabledDeviceUsageNoInline @ 0x14014E550 (Feature_554325304__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131290 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_554325304__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_554325304__private_descriptor);
}
