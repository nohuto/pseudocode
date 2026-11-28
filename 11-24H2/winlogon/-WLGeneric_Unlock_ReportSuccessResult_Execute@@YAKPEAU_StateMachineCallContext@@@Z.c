/*
 * XREFs of ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140048F30
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     SignalManagerSetSignal @ 0x140016B10 (SignalManagerSetSignal.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140017E20 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140018040 (-ToResetTimeout@@YAKXZ.c)
 *     WluiReleaseContext @ 0x140018FE8 (WluiReleaseContext.c)
 *     WluiReportResult @ 0x140019EF0 (WluiReportResult.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14003854C (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x140057060 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     memset_0 @ 0x140066DC0 (memset_0.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400709C0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x140070BE4 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140073328 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140073328.c)
 */

__int64 __fastcall WLGeneric_Unlock_ReportSuccessResult_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  int v2; // edi
  int v3; // esi
  int v4; // eax
  CUser *v5; // rcx
  unsigned int v6; // r8d
  void *v7; // rbx
  HANDLE ProcessHeap; // rax
  __int64 result; // rax
  int v10; // [rsp+40h] [rbp-278h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-270h] BYREF
  _BYTE v12[16]; // [rsp+50h] [rbp-268h] BYREF
  __int64 v13; // [rsp+60h] [rbp-258h]
  __int128 v14; // [rsp+70h] [rbp-248h] BYREF
  __int64 v15; // [rsp+80h] [rbp-238h]
  unsigned __int16 v16[264]; // [rsp+90h] [rbp-228h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  lpMem = 0LL;
  v10 = 0;
  v3 = *(_DWORD *)(*(_QWORD *)(v1 + 32) + 528LL);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Bu, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
  }
  *(_DWORD *)(*(_QWORD *)(v1 + 32) + 528LL) = 0;
  v4 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v1, 0x12C1u);
  if ( !v4 )
    goto LABEL_10;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Cu, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids, v4);
LABEL_10:
    v5 = WPP_GLOBAL_Control;
  }
  s_xLockoutData = 0;
  if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v5 + 2), 0x7Du, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  ToSetTimeout(0x1D4C0u, (__int64)&v14);
  memset_0(v16, 0, 0x208uLL);
  CUser::GetUserSidString(*(CUser **)(v1 + 32), v16, v6);
  RecordBlackboxInfo(L"WluiReportResult", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v12, 0LL);
    LOBYTE(v2) = v3 != 3;
    WluiReportResult(
      v2,
      *(_DWORD *)(v1 + 52),
      *(_DWORD *)(v1 + 56),
      *(_QWORD *)(*(_QWORD *)(v1 + 32) + 96LL),
      *(_QWORD *)(*(_QWORD *)(v1 + 32) + 112LL),
      (__int64)v16,
      &lpMem,
      &v10);
    CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v12);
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
      (__int64)v16,
      &lpMem,
      &v10);
  }
  RecordBlackboxInfo(L"WluiReportResult", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Eu, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
  }
  ToResetTimeout();
  RecordBlackboxInfo(L"WluiReleaseContext", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v12, 0LL);
    WluiReleaseContext();
    CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v12);
  }
  else
  {
    WluiReleaseContext();
  }
  RecordBlackboxInfo(L"WluiReleaseContext", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  v7 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v7);
  }
  g_fNeedLockIgnoreEvent = 0;
  byte_1400E4D49 = 0;
  result = 13LL;
  if ( ::lpMem )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)::lpMem, 0, **((_QWORD **)::lpMem + 4), 0LL);
  return result;
}
