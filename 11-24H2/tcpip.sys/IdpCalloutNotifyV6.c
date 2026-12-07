/*
 * XREFs of IdpCalloutNotifyV6
 * Callers:
 *     <none>
 * Callees:
 *     IdpCheckAndFireStartEvent
 *     IdpCheckAndFireStopEvent
 *     IdpCreateQosFlowsForPolicyV6
 *     IdpDerefQosFlowsForPolicyV6
 *     WfpErrorToNtStatus
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IdpCalloutNotifyV6(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 QosFlowsForPolicyV6; // rax

  v3 = 0;
  if ( (_DWORD)a1 )
  {
    IdpDerefQosFlowsForPolicyV6(*(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL));
LABEL_10:
    IdpCheckAndFireStopEvent(1);
    return WfpErrorToNtStatus(v3);
  }
  v5 = *(_QWORD *)(a3 + 56);
  if ( v5 && *(_QWORD *)(v5 + 72) && *(_DWORD *)(v5 + 64) == 11 )
  {
    v6 = IdpCheckAndFireStartEvent(1);
    v3 = v6;
    if ( !v6 )
    {
      QosFlowsForPolicyV6 = IdpCreateQosFlowsForPolicyV6(*(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL));
      v3 = QosFlowsForPolicyV6;
      if ( QosFlowsForPolicyV6 )
      {
        goto LABEL_10;
      }
    }
  }
  else
  {
    v3 = WfpReportSysErrorAsNtStatus(a1, "IdpCalloutNotifyV6", -1073741811);
  }
  return WfpErrorToNtStatus(v3);
}
