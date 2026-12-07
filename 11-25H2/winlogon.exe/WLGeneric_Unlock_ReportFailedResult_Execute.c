/*
 * XREFs of ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?MyFormatMessage@@YAPEAGK@Z
 *     ?ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     UHHeapFree
 *     WluiDisplayRequestCredentialsError
 *     WluiReportResult
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_Unlock_ReportFailedResult_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  unsigned int v2; // esi
  unsigned __int16 *v3; // r14
  CUser *v4; // rcx
  BOOL IsBoundToConsole; // eax
  int v6; // r12d
  int v7; // ecx
  unsigned __int16 *String; // rax
  BOOL v9; // r15d
  unsigned __int16 *v10; // rbx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-98h] BYREF
  __int64 v13; // [rsp+48h] [rbp-90h]
  unsigned __int16 *v14; // [rsp+50h] [rbp-88h] BYREF
  __int128 v15; // [rsp+60h] [rbp-78h] BYREF
  __int64 v16; // [rsp+70h] [rbp-68h]
  __int128 v17; // [rsp+80h] [rbp-58h] BYREF
  __int64 v18; // [rsp+90h] [rbp-48h]
  int v19; // [rsp+E0h] [rbp+8h] BYREF
  int v20; // [rsp+E8h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+F0h] [rbp+18h] BYREF
  unsigned __int16 *v22; // [rsp+F8h] [rbp+20h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v13 = v1;
  v2 = 0;
  hMem = 0LL;
  v3 = 0LL;
  v22 = 0LL;
  v20 = 0;
  v19 = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x80u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
  }
  WLEventWrite(&WLDiagEvt_UnlockFailure_Stop, *(_DWORD *)(v1 + 48));
  v18 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  ToSetTimeout(120000, (__int64)&v15);
  RecordBlackboxInfo(L"WluiReportResult", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(&v17, 0);
    WluiReportResult(1, *(_DWORD *)(v1 + 52), *(_DWORD *)(v1 + 56), 0LL, 0LL, 0LL, &hMem, &v19);
    CallWithHangTimeout::~CallWithHangTimeout((RTL_SRWLOCK *)&v17);
  }
  else
  {
    WluiReportResult(1, *(_DWORD *)(v1 + 52), *(_DWORD *)(v1 + 56), 0LL, 0LL, 0LL, &hMem, &v19);
  }
  RecordBlackboxInfo(L"WluiReportResult", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x81u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
  }
  ToResetTimeout();
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 320LL) )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x82u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
    }
    v2 = 1;
  }
  ProcessWluiResponse((__int64)v4, *(_DWORD *)(v1 + 52), *(_DWORD *)(v1 + 56), &v19);
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
  v6 = LockoutHandleFailedLogon((PLARGE_INTEGER)&SystemTimeAsFileTime, IsBoundToConsole, 0);
  if ( *(int *)(v1 + 52) >= 0 )
  {
    if ( hMem )
    {
      MemoryFree(hMem);
      hMem = 0LL;
    }
    v7 = *(_DWORD *)(v1 + 60);
    if ( v7 )
    {
      String = AllocAndLoadString(v7, 0LL);
      v3 = String;
      v22 = String;
    }
    else
    {
      String = MyFormatMessage(*(_DWORD *)(v1 + 48));
    }
    hMem = String;
  }
  v9 = *(_DWORD *)(v1 + 52) == -1073741276 || *(_DWORD *)(v1 + 52) == -1073741714 && *(_DWORD *)(v1 + 56) == -1073741711;
  if ( hMem )
  {
    if ( !*(_DWORD *)(*(_QWORD *)(v1 + 16) + 404LL) )
    {
      v10 = AllocAndLoadString(0x3E8u, 0LL);
      v14 = v10;
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      ToSetTimeout(120000, (__int64)&v17);
      RecordBlackboxInfo(L"WluiDisplayRequestCredentialsError", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
      WluiDisplayRequestCredentialsError(
        *(_DWORD *)(v1 + 52),
        *(_DWORD *)(v1 + 56),
        (__int64)v10,
        (__int64)hMem,
        v9 | 0x10,
        &v20);
      RecordBlackboxInfo(L"WluiDisplayRequestCredentialsError", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
      ToResetTimeout();
      if ( v10 )
      {
        UHHeapFree((void **)&v14);
      }
    }
  }
  if ( !v6 || v19 != 1 )
  {
    v2 = 1;
  }
  if ( v9 )
  {
    v2 = 1;
    if ( v20 == 1 )
    {
      v2 = 45;
    }
  }
  if ( hMem )
  {
    if ( *(int *)(v1 + 52) < 0 )
    {
      MemoryFree(hMem);
    }
    else if ( v3 )
    {
      UHHeapFree((void **)&v22);
    }
    else
    {
      LocalFree(hMem);
    }
    hMem = 0LL;
  }
  *(_DWORD *)(*(_QWORD *)(v1 + 16) + 404LL) = 0;
  return WlStateMachineSetSignal(v2, 0LL);
}
