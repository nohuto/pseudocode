/*
 * XREFs of Feature_3827461432__private_IsEnabledFallback
 * Callers:
 *     Feature_3827461432__private_IsEnabledDeviceUsageNoInline
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_3827461432__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3827461432__private_descriptor);
}
