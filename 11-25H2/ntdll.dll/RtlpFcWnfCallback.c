/*
 * XREFs of RtlpFcWnfCallback
 * Callers:
 *     RtlpWnfWalkUserSubscriptionList
 * Callees:
 *     RtlpFcCallChangeCallbacks
 *     RtlpFcUpdateLocalConfiguration
 */

__int64 __fastcall RtlpFcWnfCallback(__int64 a1, __int64 a2, __int64 a3, _RTL_SRWLOCK *a4)
{
  RtlpFcUpdateLocalConfiguration(a4, *(unsigned __int64 *)&SharedUserData.FeatureConfigurationChangeStamp.LowPart, 1);
  RtlpFcCallChangeCallbacks(a4);
  return 0LL;
}
