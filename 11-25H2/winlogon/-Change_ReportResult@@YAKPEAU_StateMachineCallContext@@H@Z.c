/*
 * XREFs of ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140070E90
 * Callers:
 *     ?WLGeneric_ChangeLogon_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140072E00 (-WLGeneric_ChangeLogon_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ChangeUnlock_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140072EC0 (-WLGeneric_ChangeUnlock_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Change_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140072F80 (-WLGeneric_Change_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1400080B0 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140017E20 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140018040 (-ToResetTimeout@@YAKXZ.c)
 *     WluiReleaseContext @ 0x140018FE8 (WluiReleaseContext.c)
 *     WluiReportResult @ 0x140019EF0 (WluiReportResult.c)
 *     WluiDisplayRequestCredentialsError @ 0x14001A570 (WluiDisplayRequestCredentialsError.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140032E10 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140036820 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400375D0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x140044A00 (-ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x140070C40 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x140070E64 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x1400735A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_1400735A8.c)
 */

__int64 __fastcall Change_ReportResult(struct _StateMachineCallContext *a1, int a2)
{
  unsigned int v3; // r14d
  __int64 v4; // rbx
  unsigned int v5; // esi
  unsigned int v6; // ecx
  __int64 v7; // rcx
  struct CUser *v8; // rdx
  unsigned __int16 *v9; // r15
  void *v11[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v12; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+60h] [rbp-A8h]
  __int128 v14; // [rsp+70h] [rbp-98h] BYREF
  __int64 v15; // [rsp+80h] [rbp-88h]
  _TP_TIMER *v16[4]; // [rsp+90h] [rbp-78h] BYREF
  _TP_TIMER *v17[11]; // [rsp+B0h] [rbp-58h] BYREF
  int v18; // [rsp+110h] [rbp+8h] BYREF
  int v19; // [rsp+118h] [rbp+10h]
  int v20; // [rsp+120h] [rbp+18h] BYREF
  void *String; // [rsp+128h] [rbp+20h] BYREF

  v19 = a2;
  v3 = 0;
  String = 0LL;
  v4 = *((_QWORD *)a1 + 1);
  v11[1] = (void *)v4;
  v18 = 0;
  v13 = 0LL;
  if ( a2 || CSession::IsBoundToConsole(*(CSession **)(v4 + 16)) )
  {
    v6 = 120000;
    v5 = 30000;
  }
  else
  {
    v5 = 30000;
    v6 = 30000;
  }
  v14 = 0LL;
  v15 = v13;
  ToSetTimeout(v6, (__int64)&v14);
  RecordBlackboxInfo(L"WluiReportResult", 1, (struct _WLSM_GLOBAL_CONTEXT *)v4);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(&v12, 0);
    WluiReportResult(2, *(_DWORD *)(v4 + 52), *(_DWORD *)(v4 + 56), 0LL, 0LL, 0LL, &String, &v18);
    CallWithHangTimeout::~CallWithHangTimeout((_TP_TIMER **)&v12);
  }
  else
  {
    WluiReportResult(2, *(_DWORD *)(v4 + 52), *(_DWORD *)(v4 + 56), 0LL, 0LL, 0LL, &String, &v18);
  }
  RecordBlackboxInfo(L"WluiReportResult", 0, (struct _WLSM_GLOBAL_CONTEXT *)v4);
  ToResetTimeout();
  ProcessWluiResponse(v7, *(_DWORD *)(v4 + 52), *(_DWORD *)(v4 + 56), &v18);
  if ( a2 && *(_DWORD *)(v4 + 60) )
  {
    if ( String )
      MemoryFree(String);
    String = AllocAndLoadString(*(_DWORD *)(v4 + 60), *(struct CUser **)(v4 + 32));
  }
  if ( String )
  {
    v20 = 0;
    if ( a2 )
      v8 = *(struct CUser **)(v4 + 32);
    else
      v8 = 0LL;
    v9 = AllocAndLoadString(0x514u, v8);
    v11[0] = v9;
    v15 = 0LL;
    if ( a2 || CSession::IsBoundToConsole(*(CSession **)(v4 + 16)) )
      v5 = 120000;
    v12 = 0LL;
    v13 = v15;
    ToSetTimeout(v5, (__int64)&v12);
    RecordBlackboxInfo(L"WluiDisplayRequestCredentialsError", 1, (struct _WLSM_GLOBAL_CONTEXT *)v4);
    WluiDisplayRequestCredentialsError(
      *(_DWORD *)(v4 + 52),
      *(_DWORD *)(v4 + 56),
      (int)v9,
      (__int64)String,
      *(_DWORD *)(v4 + 52) != 0 ? 0x10 : 0,
      &v20);
    RecordBlackboxInfo(L"WluiDisplayRequestCredentialsError", 0, (struct _WLSM_GLOBAL_CONTEXT *)v4);
    ToResetTimeout();
    if ( v9 )
      UHHeapFree(v11);
  }
  if ( *(_DWORD *)(v4 + 48) || *(int *)(v4 + 52) < 0 )
  {
    if ( v18 == 1 )
    {
      v3 = 1;
    }
    else
    {
      if ( a2 )
      {
        RecordBlackboxInfo(L"WluiReleaseContext", 1, (struct _WLSM_GLOBAL_CONTEXT *)v4);
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
        {
          CallWithHangTimeout::CallWithHangTimeout(v17, 0);
          WluiReleaseContext();
          CallWithHangTimeout::~CallWithHangTimeout(v17);
        }
        else
        {
          WluiReleaseContext();
        }
        RecordBlackboxInfo(L"WluiReleaseContext", 0, (struct _WLSM_GLOBAL_CONTEXT *)v4);
      }
      v3 = 42;
    }
  }
  else if ( a2 )
  {
    RecordBlackboxInfo(L"WluiReleaseContext", 1, (struct _WLSM_GLOBAL_CONTEXT *)v4);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v16, 0);
      WluiReleaseContext();
      CallWithHangTimeout::~CallWithHangTimeout(v16);
    }
    else
    {
      WluiReleaseContext();
    }
    RecordBlackboxInfo(L"WluiReleaseContext", 0, (struct _WLSM_GLOBAL_CONTEXT *)v4);
  }
  if ( String )
  {
    if ( a2 && *(_DWORD *)(v4 + 60) )
      UHHeapFree(&String);
    else
      MemoryFree(String);
  }
  return WlStateMachineSetSignal(v3, 0LL);
}
