/*
 * XREFs of Feature_SignalBAMUserInitiatedProcessLaunched__private_IsEnabledFallback
 * Callers:
 *     Feature_SignalBAMUserInitiatedProcessLaunched__private_IsEnabledDeviceUsageNoInline
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_SignalBAMUserInitiatedProcessLaunched__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_SignalBAMUserInitiatedProcessLaunched__private_descriptor);
}
