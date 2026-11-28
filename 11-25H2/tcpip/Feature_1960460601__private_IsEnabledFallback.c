/*
 * XREFs of Feature_1960460601__private_IsEnabledFallback @ 0x140146590
 * Callers:
 *     Feature_1960460601__private_IsEnabledDeviceUsageNoInline @ 0x140146558 (Feature_1960460601__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131290 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_1960460601__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_1960460601__private_descriptor);
}
