/*
 * XREFs of ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     memset_0
 *     SignalManagerSetSignal
 *     WluiReleaseContext
 *     WluiReportResult
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall WLGeneric_Unlock_ReportSuccessResult_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  int v2; // edi
  int v3; // esi
  int v4; // eax
  CUser *v5; // rcx
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  __int64 result; // rax
  int v9; // [rsp+40h] [rbp-278h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-270h] BYREF
  RTL_SRWLOCK v11[4]; // [rsp+50h] [rbp-268h] BYREF
  __int128 v12; // [rsp+70h] [rbp-248h] BYREF
  __int64 v13; // [rsp+80h] [rbp-238h]
  char v14[528]; // [rsp+90h] [rbp-228h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  lpMem = 0LL;
  v9 = 0;
  v3 = *(_DWORD *)(*(_QWORD *)(v1 + 32) + 528LL);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Bu, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
  }
  *(_DWORD *)(*(_QWORD *)(v1 + 32) + 528LL) = 0;
  v4 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v1, 0x12C1u);
  if ( !v4 )
  {
    goto LABEL_10;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Cu, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids, v4);
LABEL_10:
    v5 = WPP_GLOBAL_Control;
  }
  s_xLockoutData = 0;
  if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)v5 + 2), 0x7Du, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
  }
  v11[2].Ptr = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  ToSetTimeout(120000, (__int64)&v12);
  memset_0(v14, 0, 0x208uLL);
  CUser::GetUserSidString(*(CUser **)(v1 + 32), v14);
  RecordBlackboxInfo(L"WluiReportResult", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v11, 0);
    LOBYTE(v2) = v3 != 3;
    WluiReportResult(
      v2,
      *(_DWORD *)(v1 + 52),
      *(_DWORD *)(v1 + 56),
      *(_QWORD *)(*(_QWORD *)(v1 + 32) + 96LL),
      *(_QWORD *)(*(_QWORD *)(v1 + 32) + 112LL),
      (__int64)v14,
      &lpMem,
      &v9);
    CallWithHangTimeout::~CallWithHangTimeout(v11);
  }
  else
  {
    LOBYTE(v2) = v3 != 3;
    WluiReportResult(
      v2,
      *(_DWORD *)(v1 + 52),
      *(_DWORD *)(v1 + 56),
      *(_QWORD *)(*(_QWORD *)(v1 + 32) + 96LL),
      *(_QWORD *)(*(_QWORD *)(v1 + 32) + 112LL),
      (__int64)v14,
      &lpMem,
      &v9);
  }
  RecordBlackboxInfo(L"WluiReportResult", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Eu, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
  }
  ToResetTimeout();
  RecordBlackboxInfo(L"WluiReleaseContext", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v11, 0);
    WluiReleaseContext();
    CallWithHangTimeout::~CallWithHangTimeout(v11);
  }
  else
  {
    WluiReleaseContext();
  }
  RecordBlackboxInfo(L"WluiReleaseContext", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  v6 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
  }
  g_fNeedLockIgnoreEvent = 0;
  byte_1400E3CF1 = 0;
  result = 13LL;
  if ( ::lpMem )
  {
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)::lpMem, 0, **((_QWORD **)::lpMem + 4), 0LL);
  }
  return result;
}
