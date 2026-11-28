/*
 * XREFs of IdpCalloutNotifyV6 @ 0x140283BF0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpErrorToNtStatus @ 0x1401112A0 (WfpErrorToNtStatus.c)
 *     IdpCheckAndFireStartEvent @ 0x1401904C4 (IdpCheckAndFireStartEvent.c)
 *     IdpCheckAndFireStopEvent @ 0x140283D90 (IdpCheckAndFireStopEvent.c)
 *     IdpCreateQosFlowsForPolicyV6 @ 0x140283E48 (IdpCreateQosFlowsForPolicyV6.c)
 *     IdpDerefQosFlowsForPolicyV6 @ 0x140283FFC (IdpDerefQosFlowsForPolicyV6.c)
 */

__int64 __fastcall IdpCalloutNotifyV6(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rax
  __int64 QosFlowsForPolicyV6; // rax

  LODWORD(v3) = 0;
  if ( (_DWORD)a1 )
  {
    IdpDerefQosFlowsForPolicyV6(*(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL));
LABEL_10:
    IdpCheckAndFireStopEvent(1LL);
    return WfpErrorToNtStatus(v3);
  }
  v5 = *(_QWORD *)(a3 + 56);
  if ( v5 && *(_QWORD *)(v5 + 72) && *(_DWORD *)(v5 + 64) == 11 )
  {
    v3 = IdpCheckAndFireStartEvent(1);
    if ( !v3 )
    {
      QosFlowsForPolicyV6 = IdpCreateQosFlowsForPolicyV6(*(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL));
      LODWORD(v3) = QosFlowsForPolicyV6;
      if ( QosFlowsForPolicyV6 )
        goto LABEL_10;
    }
  }
  else
  {
    LODWORD(v3) = WfpReportSysErrorAsNtStatus(a1, (int)"IdpCalloutNotifyV6", -1073741811);
  }
  return WfpErrorToNtStatus(v3);
}
