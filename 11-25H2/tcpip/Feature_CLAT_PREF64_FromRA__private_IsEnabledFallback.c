/*
 * XREFs of Feature_CLAT_PREF64_FromRA__private_IsEnabledFallback @ 0x1401947A0
 * Callers:
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline @ 0x140194768 (Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140131290 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_CLAT_PREF64_FromRA__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_CLAT_PREF64_FromRA__private_descriptor);
}
