/*
 * XREFs of Feature_3488336184__private_IsEnabledFallback @ 0x140198170
 * Callers:
 *     Feature_3488336184__private_IsEnabledDeviceUsageNoInline @ 0x140198138 (Feature_3488336184__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131100 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3488336184__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3488336184__private_descriptor);
}
