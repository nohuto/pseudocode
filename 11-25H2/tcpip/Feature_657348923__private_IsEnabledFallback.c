/*
 * XREFs of Feature_657348923__private_IsEnabledFallback @ 0x1401AC364
 * Callers:
 *     Feature_657348923__private_IsEnabledDeviceUsageNoInline @ 0x1401AC32C (Feature_657348923__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131290 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_657348923__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_657348923__private_descriptor);
}
