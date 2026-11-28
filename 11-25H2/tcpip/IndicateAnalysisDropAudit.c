/*
 * XREFs of IndicateAnalysisDropAudit @ 0x14015CEE8
 * Callers:
 *     WfpAlepPolicySilentModeCalloutClassify @ 0x14016AB30 (WfpAlepPolicySilentModeCalloutClassify.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     LayerHasUserId @ 0x1400DFE20 (LayerHasUserId.c)
 *     EdpAuditLogApplicationLearningNetwork @ 0x1401ABC94 (EdpAuditLogApplicationLearningNetwork.c)
 *     SrpGetAppUniqueIdFromTokenAccessInfo @ 0x1401AC7A0 (SrpGetAppUniqueIdFromTokenAccessInfo.c)
 */

void __fastcall IndicateAnalysisDropAudit(__int16 a1, __int64 a2, __int64 a3, __int64 a4, void **P)
{
  __int64 v5; // r10
  __int64 v6; // rcx
  int AppUniqueIdFromTokenAccessInfo; // eax
  __int64 v8; // rcx
  void **v9; // rbx
  const char *v10; // rdx
  int v11; // [rsp+58h] [rbp+20h] BYREF
  int v12; // [rsp+5Ch] [rbp+24h]

  v12 = HIDWORD(a4);
  P = 0LL;
  v11 = 0;
  if ( LayerHasUserId(a1) )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 24LL) + 8LL);
    if ( v6 )
    {
      AppUniqueIdFromTokenAccessInfo = SrpGetAppUniqueIdFromTokenAccessInfo(v6, &P, &v11);
      v9 = P;
      if ( AppUniqueIdFromTokenAccessInfo )
      {
        v10 = "SrpGetAppUniqueIdFromTokenAccessInfo";
      }
      else
      {
        AppUniqueIdFromTokenAccessInfo = EdpAuditLogApplicationLearningNetwork(DeviceObject, P[1]);
        if ( !AppUniqueIdFromTokenAccessInfo )
          goto LABEL_8;
        v10 = "EdpAuditLogApplicationLearningNetworkEx";
      }
      WfpReportSysErrorAsNtStatus(v8, (int)v10, AppUniqueIdFromTokenAccessInfo);
LABEL_8:
      if ( v9 )
        ExFreePoolWithTag(v9, 0);
    }
  }
}
