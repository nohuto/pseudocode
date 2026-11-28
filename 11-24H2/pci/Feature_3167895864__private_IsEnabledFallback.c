/*
 * XREFs of Feature_3167895864__private_IsEnabledFallback @ 0x140024318
 * Callers:
 *     Feature_3167895864__private_IsEnabledDeviceUsageNoInline @ 0x1400242E0 (Feature_3167895864__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140020C70 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_3167895864__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3167895864__private_descriptor);
}
