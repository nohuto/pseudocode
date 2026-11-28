/*
 * XREFs of Feature_3924026683__private_IsEnabledFallback @ 0x1401B175C
 * Callers:
 *     Feature_3924026683__private_IsEnabledDeviceUsageNoInline @ 0x1401B1724 (Feature_3924026683__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131290 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3924026683__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3924026683__private_descriptor);
}
