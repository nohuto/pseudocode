/*
 * XREFs of Feature_3617819962__private_IsEnabledFallback @ 0x14016B084
 * Callers:
 *     Feature_3617819962__private_IsEnabledDeviceUsageNoInline @ 0x14016B04C (Feature_3617819962__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131100 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3617819962__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3617819962__private_descriptor);
}
