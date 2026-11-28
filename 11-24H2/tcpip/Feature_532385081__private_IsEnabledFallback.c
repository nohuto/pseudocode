/*
 * XREFs of Feature_532385081__private_IsEnabledFallback @ 0x140187534
 * Callers:
 *     Feature_532385081__private_IsEnabledDeviceUsageNoInline @ 0x1401874FC (Feature_532385081__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131100 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_532385081__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_532385081__private_descriptor);
}
