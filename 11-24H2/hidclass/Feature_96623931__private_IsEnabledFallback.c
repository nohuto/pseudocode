/*
 * XREFs of Feature_96623931__private_IsEnabledFallback @ 0x1800218CC
 * Callers:
 *     Feature_96623931__private_IsEnabledDeviceUsageNoInline @ 0x180021894 (Feature_96623931__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x18002242C (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_96623931__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_96623931__private_descriptor);
}
