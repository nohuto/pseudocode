/*
 * XREFs of Feature_2252055867__private_IsEnabledFallback @ 0x14001264C
 * Callers:
 *     Feature_2252055867__private_IsEnabledDeviceUsageNoInline @ 0x140012614 (Feature_2252055867__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140012D28 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_2252055867__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_2252055867__private_descriptor);
}
