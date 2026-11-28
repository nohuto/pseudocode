/*
 * XREFs of Feature_NoTransientLocales__private_IsEnabledFallback @ 0x18010FE90
 * Callers:
 *     Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18011F43C (Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_NoTransientLocales__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_NoTransientLocales__private_descriptor);
}
