/*
 * XREFs of Feature_SuspendThread2__private_IsEnabledFallback
 * Callers:
 *     Feature_SuspendThread2__private_IsEnabledNoReportingNoInline
 *     Feature_SuspendThread2__private_IsEnabledOtherReporting
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_SuspendThread2__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_SuspendThread2__private_descriptor);
}
