/*
 * XREFs of Feature_2468869432__private_IsEnabledFallback @ 0x14016FE7C
 * Callers:
 *     Feature_2468869432__private_IsEnabledDeviceUsageNoInline @ 0x14016FE44 (Feature_2468869432__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131100 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_2468869432__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_2468869432__private_descriptor);
}
