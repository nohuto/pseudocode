/*
 * XREFs of Feature_1770228025__private_IsEnabledFallback @ 0x14003F6E4
 * Callers:
 *     Feature_1770228025__private_IsEnabledDeviceUsageNoInline @ 0x14003F6AC (Feature_1770228025__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x14003F7A8 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_1770228025__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_1770228025__private_descriptor);
}
