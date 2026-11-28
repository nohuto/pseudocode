/*
 * XREFs of Feature_30656824__private_IsEnabledFallback @ 0x1401872D0
 * Callers:
 *     Feature_30656824__private_IsEnabledDeviceUsageNoInline @ 0x140187298 (Feature_30656824__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131290 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_30656824__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_30656824__private_descriptor);
}
