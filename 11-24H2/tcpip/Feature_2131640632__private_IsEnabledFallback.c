/*
 * XREFs of Feature_2131640632__private_IsEnabledFallback @ 0x140169218
 * Callers:
 *     Feature_2131640632__private_IsEnabledDeviceUsageNoInline @ 0x1401691E0 (Feature_2131640632__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131100 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_2131640632__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_2131640632__private_descriptor);
}
