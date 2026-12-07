/*
 * XREFs of RtlpFcStartSubscriptionManager
 * Callers:
 *     RtlpFcEnsureSubscriptionManagerStarted
 * Callees:
 *     __security_check_cookie
 *     RtlpSubscribeWnfStateChangeNotificationInternal
 *     RtlQueryWnfStateDataWithExplicitScope
 */

NTSTATUS RtlpFcStartSubscriptionManager()
{
  NTSTATUS result; // eax
  int v1; // [rsp+50h] [rbp-28h] BYREF
  __int128 v2; // [rsp+58h] [rbp-20h] BYREF

  v1 = 0;
  v2 = RtlpFcWnfTypeId;
  result = RtlQueryWnfStateDataWithExplicitScope(
             (ULONG *)&v1,
             *(WNF_STATE_NAME *)&WNF_CMFC_FEATURE_CONFIGURATION_CHANGED,
             0LL,
             (__int64 (__fastcall *)(WNF_STATE_NAME, __int64, PCWNF_TYPE_ID, __int64, _BYTE *, ULONG))WinSqmCheckEscalationSetString,
             0LL,
             (PCWNF_TYPE_ID)&v2);
  if ( result >= 0 )
  {
    return RtlpSubscribeWnfStateChangeNotificationInternal(
             &qword_1801D8D98,
             *(__int64 *)&WNF_CMFC_FEATURE_CONFIGURATION_CHANGED,
             v1,
             (__int64)RtlpFcWnfCallback,
             (__int64)&RtlpFcProcessManager,
             0LL,
             0,
             4,
             17);
  }
  return result;
}
