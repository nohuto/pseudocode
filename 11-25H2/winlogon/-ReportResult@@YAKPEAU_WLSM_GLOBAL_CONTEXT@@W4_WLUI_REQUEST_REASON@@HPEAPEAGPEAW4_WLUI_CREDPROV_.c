/*
 * XREFs of ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x140016490
 * Callers:
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x1400161D0 (-Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140084E70 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiReportResult @ 0x140019EF0 (WluiReportResult.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x1400572E0 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     IsWinLogonExtPresent @ 0x140067DD4 (IsWinLogonExtPresent.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x140070854 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x140070C40 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x140070E64 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x1400735A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_1400735A8.c)
 */

__int64 __fastcall ReportResult(__int64 a1, int a2, int a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rsi
  __int64 v10; // rbx
  __int64 v11; // rbp
  unsigned int v12; // r8d
  unsigned int v13; // ebx
  _BYTE v15[40]; // [rsp+48h] [rbp-280h] BYREF
  unsigned __int16 v16[264]; // [rsp+70h] [rbp-258h] BYREF

  LODWORD(v5) = 0;
  *a5 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 148LL) == 1 || !(unsigned __int8)IsWinLogonExtPresent() )
    return 0LL;
  if ( a3 )
    v10 = *(_QWORD *)(a1 + 40);
  else
    v10 = *(_QWORD *)(a1 + 32);
  v11 = 0LL;
  memset_0(v16, 0, 0x208uLL);
  if ( v10 )
  {
    CUser::GetUserSidString((CUser *)v10, v16, v12);
    if ( (unsigned int)(*(_DWORD *)(v10 + 528) - 1) > 1 )
    {
      v5 = *(_QWORD *)(v10 + 96);
      v11 = *(_QWORD *)(v10 + 112);
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
  {
    RecordBlackboxInfo(L"WluiReportResult", 1, (struct _WLSM_GLOBAL_CONTEXT *)a1);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v15, 0LL);
      v13 = WluiReportResult(a2, *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 56), v5, v11, (__int64)v16, a4, (__int64)a5);
      CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v15);
    }
    else
    {
      v13 = WluiReportResult(a2, *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 56), v5, v11, (__int64)v16, a4, (__int64)a5);
    }
    RecordBlackboxInfo(L"WluiReportResult", 0, (struct _WLSM_GLOBAL_CONTEXT *)a1);
  }
  else
  {
    RecordBlackboxInfo(L"WluiReportResult", 1, (struct _WLSM_GLOBAL_CONTEXT *)a1);
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      return WluiReportResult(a2, *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 56), v5, v11, (__int64)v16, a4, (__int64)a5);
    CallWithHangTimeout::CallWithHangTimeout(v15, 0LL);
    v13 = WluiReportResult(a2, *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 56), v5, v11, (__int64)v16, a4, (__int64)a5);
    CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v15);
  }
  return v13;
}
