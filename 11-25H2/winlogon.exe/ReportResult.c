/*
 * XREFs of ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z
 * Callers:
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     __security_check_cookie
 *     IsWinLogonExtPresent
 *     memset_0
 *     WluiReportResult
 */

__int64 __fastcall ReportResult(__int64 a1, int a2, int a3, _QWORD *a4, _DWORD *a5)
{
  __int64 v5; // rsi
  __int64 v10; // rbx
  __int64 v11; // rbp
  unsigned int v12; // ebx
  RTL_SRWLOCK v14[5]; // [rsp+48h] [rbp-280h] BYREF
  char v15[528]; // [rsp+70h] [rbp-258h] BYREF

  v5 = 0LL;
  *a5 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 148LL) == 1 || !IsWinLogonExtPresent() )
  {
    return 0LL;
  }
  if ( a3 )
  {
    v10 = *(_QWORD *)(a1 + 40);
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 32);
  }
  v11 = 0LL;
  memset_0(v15, 0, 0x208uLL);
  if ( v10 )
  {
    CUser::GetUserSidString((CUser *)v10, v15);
    if ( (unsigned int)(*(_DWORD *)(v10 + 528) - 1) > 1 )
    {
      v5 = *(_QWORD *)(v10 + 96);
      v11 = *(_QWORD *)(v10 + 112);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
  {
    RecordBlackboxInfo(L"WluiReportResult", 1, (struct _WLSM_GLOBAL_CONTEXT *)a1);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v14, 0);
      v12 = WluiReportResult(a2, *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 56), v5, v11, (__int64)v15, a4, a5);
      CallWithHangTimeout::~CallWithHangTimeout(v14);
    }
    else
    {
      v12 = WluiReportResult(a2, *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 56), v5, v11, (__int64)v15, a4, a5);
    }
    RecordBlackboxInfo(L"WluiReportResult", 0, (struct _WLSM_GLOBAL_CONTEXT *)a1);
  }
  else
  {
    RecordBlackboxInfo(L"WluiReportResult", 1, (struct _WLSM_GLOBAL_CONTEXT *)a1);
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      return WluiReportResult(a2, *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 56), v5, v11, (__int64)v15, a4, a5);
    }
    CallWithHangTimeout::CallWithHangTimeout(v14, 0);
    v12 = WluiReportResult(a2, *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 56), v5, v11, (__int64)v15, a4, a5);
    CallWithHangTimeout::~CallWithHangTimeout(v14);
  }
  return v12;
}
