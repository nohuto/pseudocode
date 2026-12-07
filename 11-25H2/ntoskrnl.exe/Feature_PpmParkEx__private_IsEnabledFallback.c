/*
 * XREFs of Feature_PpmParkEx__private_IsEnabledFallback
 * Callers:
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 *     Feature_PpmParkEx__private_IsEnabledNoReportingNoInline
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_PpmParkEx__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_PpmParkEx__private_descriptor);
}
