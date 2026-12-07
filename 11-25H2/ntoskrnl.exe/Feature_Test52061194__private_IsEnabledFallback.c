/*
 * XREFs of Feature_Test52061194__private_IsEnabledFallback
 * Callers:
 *     Feature_Test52061194__private_IsEnabledDeviceUsageNoInline
 *     Feature_Test52061194__private_IsEnabledNoReportingNoInline
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_Test52061194__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_Test52061194__private_descriptor);
}
