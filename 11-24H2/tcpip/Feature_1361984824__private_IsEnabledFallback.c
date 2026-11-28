/*
 * XREFs of Feature_1361984824__private_IsEnabledFallback @ 0x140180D08
 * Callers:
 *     Feature_1361984824__private_IsEnabledDeviceUsageNoInline @ 0x140180CD0 (Feature_1361984824__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131100 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_1361984824__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_1361984824__private_descriptor);
}
