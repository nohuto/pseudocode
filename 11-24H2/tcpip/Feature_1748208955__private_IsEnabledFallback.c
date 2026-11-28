/*
 * XREFs of Feature_1748208955__private_IsEnabledFallback @ 0x140158F28
 * Callers:
 *     Feature_1748208955__private_IsEnabledDeviceUsageNoInline @ 0x140158EF0 (Feature_1748208955__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131100 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_1748208955__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_1748208955__private_descriptor);
}
