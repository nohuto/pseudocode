/*
 * XREFs of Feature_1831571771__private_IsEnabledFallback
 * Callers:
 *     Feature_1831571771__private_IsEnabledDeviceUsageNoInline
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_1831571771__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_1831571771__private_descriptor);
}
