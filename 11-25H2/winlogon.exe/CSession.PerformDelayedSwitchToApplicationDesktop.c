/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$ShellStartupWaitStopReason@W40@J@WinlogonProvider@@SAX$$QEAW4ShellStartupWaitStopReason@@$$QEAJ@Z
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?IsAutoLogonAfterCredentialReset@@YA_NXZ
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?IsCredentialReset@@YA_NXZ
 *     ?IsUserOOBE@@YA_NXZ
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z
 *     ?RegSetDWORD@CUser@@QEAAKPEBG0K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     WluiInformLogonUI
 *     WluiNotifyIsReadyForDesktopSwitch
 *     WluiReleaseUI
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_lll
 */

void __fastcall CSession::PerformDelayedSwitchToApplicationDesktop(CSession *this, RTL_SRWLOCK **a2, int a3)
{
  signed int v4; // ebx
  int Ptr; // esi
  unsigned int v6; // r13d
  __int64 v7; // r8
  __int64 v8; // r9
  HKEY v9; // rcx
  bool v10; // zf
  char v11; // al
  CMachine *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  const unsigned __int16 *v15; // rdx
  const unsigned __int16 *v16; // r8
  unsigned int v17; // r9d
  CMachine *v18; // rcx
  __int64 *v19; // rcx
  signed int v20; // eax
  unsigned __int16 v21; // dx
  int v22; // r9d
  __int64 *v23; // rcx
  DWORD LastError; // eax
  unsigned __int16 v25; // dx
  DWORD v26; // r9d
  int v27; // ebx
  __int64 v28; // r8
  __int64 v29; // r9
  unsigned __int16 v30; // cx
  signed int v31; // eax
  int v32; // r13d
  HANDLE EventW; // rax
  DWORD v34; // eax
  int v35; // ebx
  CUser *v36; // rcx
  unsigned __int16 v37; // dx
  ULONG v38; // eax
  LARGE_INTEGER *v39; // r8
  int v40; // ebx
  LARGE_INTEGER *v41; // r8
  HANDLE v42; // r13
  DWORD v43; // eax
  int v44; // eax
  const EVENT_DESCRIPTOR *v45; // rcx
  int v46; // edx
  unsigned int *v47; // [rsp+20h] [rbp-108h]
  int v48; // [rsp+50h] [rbp-D8h]
  DWORD dwFlags; // [rsp+54h] [rbp-D4h] BYREF
  int v50; // [rsp+58h] [rbp-D0h]
  __int64 v51; // [rsp+60h] [rbp-C8h] BYREF
  unsigned int v52; // [rsp+68h] [rbp-C0h] BYREF
  unsigned int v53; // [rsp+6Ch] [rbp-BCh] BYREF
  unsigned int v54; // [rsp+70h] [rbp-B8h] BYREF
  unsigned int v55; // [rsp+74h] [rbp-B4h]
  int v56; // [rsp+78h] [rbp-B0h]
  int v57; // [rsp+7Ch] [rbp-ACh]
  int v58; // [rsp+80h] [rbp-A8h]
  RTL_SRWLOCK v59[4]; // [rsp+88h] [rbp-A0h] BYREF
  RTL_SRWLOCK v60[4]; // [rsp+A8h] [rbp-80h] BYREF
  RTL_SRWLOCK v61; // [rsp+C8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]
  RTL_SRWLOCK **v64; // [rsp+138h] [rbp+10h] BYREF
  int v65; // [rsp+140h] [rbp+18h]
  unsigned int v66; // [rsp+148h] [rbp+20h] BYREF

  v65 = a3;
  v64 = a2;
  v4 = 87;
  v50 = 87;
  v48 = 0;
  v51 = 0LL;
  v66 = 30;
  v57 = !CSession::IsBoundToConsole((CSession *)a2[2]);
  v58 = v57;
  Ptr = (int)a2[4][66].Ptr;
  v56 = Ptr;
  v6 = 600;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::GetImpl'::`2'::impl,
    1u,
    v7,
    v8);
  dwFlags = 0;
  if ( SHRegGetDWORD(v9, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE", L"RestoreStatus", &dwFlags) >= 0
    && dwFlags )
  {
    v6 = 900;
  }
  if ( IsUserOOBE() || (v10 = IsCredentialReset() == 0, v11 = 0, !v10) )
  {
    v11 = 1;
  }
  if ( v11 || IsAutoLogonAfterCredentialReset() || Ptr == 1 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x44u, (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids);
    }
    v66 = 600;
  }
  v52 = 1;
  CUser::RegQueryDWORD(
    (HKEY *)a2[4],
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"FirstLogon",
    1u,
    (BYTE *)&v52);
  if ( v52 == 1 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x45u, (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids);
    }
    LODWORD(a2[4][65].Ptr) = 1;
    v66 = 600;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::GetImpl'::`2'::impl,
      1u,
      v13,
      v14);
    v66 = v6;
    CUser::RegSetDWORD((HKEY *)a2[4], v15, v16);
  }
  v17 = v66;
  v55 = v66;
  if ( LODWORD(a2[4][65].Ptr) )
  {
    CMachine::RegQueryDWORD(
      v12,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"FirstLogonTimeout",
      v66,
      (BYTE *)&v66);
    v17 = v66;
  }
  CMachine::RegQueryDWORD(
    v12,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DelayedDesktopSwitchTimeout",
    v17,
    (BYTE *)&v66);
  CUser::RegQueryDWORD(
    (HKEY *)a2[4],
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DelayedDesktopSwitchTimeout",
    v66,
    (BYTE *)&v66);
  if ( !v66 )
  {
    v19 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x46u, (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids);
    }
    goto LABEL_103;
  }
  if ( LODWORD(a2[4][65].Ptr) )
  {
    v53 = 0;
    CMachine::RegQueryDWORD(
      v18,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"EnableFirstLogonAnimation",
      0,
      (BYTE *)&v53);
    v54 = 1;
    CMachine::RegQueryDWORD(
      (CMachine *)1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"EnableFirstLogonAnimation",
      1,
      (BYTE *)&v54);
    if ( !v53 || !v54 || v65 )
    {
LABEL_63:
      if ( !g_fLaunchedFirstLogonAnimation )
      {
        v30 = 1013;
        if ( v56 != 1 )
        {
          v30 = 1011;
        }
        WlDisplayStatusByResourceId(v30, 4, 0x10u, (__int64)a2[4]);
      }
      goto LABEL_67;
    }
    dwFlags = 0;
    v20 = CUser::ImpersonateUser((CUser *)a2[4], 0);
    v4 = v20;
    v50 = v20;
    if ( v20 )
    {
      v19 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_103;
      }
      v21 = 71;
      v22 = v20;
      goto LABEL_37;
    }
    if ( GetProfileType(&dwFlags) )
    {
      v23 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v25 = 73;
        v26 = dwFlags;
        goto LABEL_47;
      }
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      v23 = (__int64 *)WPP_GLOBAL_Control;
      v25 = 72;
      v26 = LastError;
LABEL_47:
      WPP_SF_d(v23[2], v25, (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids, v26);
    }
    CUser::StopImpersonating((CUser *)v23);
    v48 = 0;
    if ( (dwFlags & 1) != 0 || g_fLaunchedFirstLogonAnimation )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Bu, (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids);
      }
    }
    else
    {
      RecordBlackboxInfo(L"WluiInformLogonUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)a2);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(&v61, 0);
        v27 = WluiInformLogonUI(5, 4, 0);
        v50 = v27;
        CallWithHangTimeout::~CallWithHangTimeout(&v61);
      }
      else
      {
        v27 = WluiInformLogonUI(5, 4, 0);
        v50 = v27;
      }
      RecordBlackboxInfo(L"WluiInformLogonUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)a2);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        LODWORD(v47) = 4;
        WPP_SF_lll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x4Au,
          (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids,
          5,
          v47,
          v27);
      }
      g_fLaunchedFirstLogonAnimation = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::GetImpl'::`2'::impl,
        1u,
        v28,
        v29);
      v55 = v6;
      if ( v66 == v6 )
      {
        v66 = v6;
      }
    }
    goto LABEL_63;
  }
LABEL_67:
  v31 = CUser::ImpersonateUser((CUser *)a2[4], 0);
  v4 = v31;
  v50 = v31;
  if ( v31 )
  {
    v19 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_103;
    }
    v21 = 76;
    v22 = v31;
LABEL_37:
    WPP_SF_d(v19[2], v21, (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids, v22);
LABEL_103:
    v32 = v48;
    goto LABEL_104;
  }
  v32 = 1;
  v48 = 1;
  EventW = CreateEventW(0LL, 1, 0, L"ShellDesktopSwitchEvent");
  *((_QWORD *)this + 25) = EventW;
  if ( EventW )
  {
    v35 = TpAllocWait(
            (PTP_WAIT *)this + 23,
            (PTP_WAIT_CALLBACK)PerformDelayedSwitchToApplicationDesktopCallback,
            a2,
            0LL);
    if ( v35 >= 0 )
    {
      v35 = TpAllocWait((PTP_WAIT *)this + 24, PerformDelayedSwitchToApplicationDesktopPerformanceCallback, a2, 0LL);
      if ( v35 >= 0 )
      {
        v51 = -10000000LL * v66;
        RecordBlackboxInfo(L"ShellStartup", 1, (struct _WLSM_GLOBAL_CONTEXT *)a2);
        v39 = (LARGE_INTEGER *)&v51;
        if ( v66 == -1 )
        {
          v39 = 0LL;
        }
        TpSetWait(*((PTP_WAIT *)this + 23), *((HANDLE *)this + 25), v39);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x50u,
            (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids,
            v66);
        }
        v40 = v55;
        v51 = -10000000LL * v55;
        v41 = (LARGE_INTEGER *)&v51;
        if ( v55 == -1 )
        {
          v41 = 0LL;
        }
        TpSetWait(*((PTP_WAIT *)this + 24), *((HANDLE *)this + 25), v41);
        v19 = (__int64 *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x51u,
            (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids,
            v40);
        }
        v38 = 0;
        goto LABEL_84;
      }
      v36 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_83:
        v38 = RtlNtStatusToDosError(v35);
LABEL_84:
        v4 = v38;
        v50 = v38;
        goto LABEL_103;
      }
      v37 = 79;
    }
    else
    {
      v36 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_83;
      }
      v37 = 78;
    }
    WPP_SF_d(*((_QWORD *)v36 + 2), v37, (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids, v35);
    goto LABEL_83;
  }
  v34 = GetLastError();
  v4 = v34;
  v50 = v34;
  v19 = (__int64 *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Du, (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids, v34);
  }
LABEL_104:
  if ( v32 )
  {
    CUser::StopImpersonating((CUser *)v19);
  }
  if ( v4 )
  {
    if ( !v65 )
    {
      RecordBlackboxInfo(L"WluiNotifyIsReadyForDesktopSwitch", 1, (struct _WLSM_GLOBAL_CONTEXT *)a2);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v59, 0);
        v42 = WluiNotifyIsReadyForDesktopSwitch();
        CallWithHangTimeout::~CallWithHangTimeout(v59);
      }
      else
      {
        v42 = WluiNotifyIsReadyForDesktopSwitch();
      }
      RecordBlackboxInfo(L"WluiNotifyIsReadyForDesktopSwitch", 0, (struct _WLSM_GLOBAL_CONTEXT *)a2);
      if ( v42 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x52u, (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids);
        }
        v43 = WaitForSingleObject(v42, 0x1388u);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x53u,
            (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids,
            v43);
        }
        CloseHandle(v42);
      }
      CSession::SwitchDesktop((__int64)a2[2], 2, 0LL, 0, 0);
      v44 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(*a2, (int)a2[2][11].Ptr, 0, 0, v57, 0, 0, v4, 0);
      if ( v44 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2208LL,
          (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\session.cxx",
          (const char *)(unsigned int)v44);
      }
    }
    v45 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !LODWORD(a2[4][65].Ptr) )
    {
      v45 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    }
    WLEventWrite(v45);
    PerformPostOOBEWorkIfNecessary((struct _WLSM_GLOBAL_CONTEXT *)a2);
    if ( !v65 )
    {
      RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)a2);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v60, 0);
        WluiReleaseUI();
        CallWithHangTimeout::~CallWithHangTimeout(v60);
      }
      else
      {
        WluiReleaseUI();
      }
      RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)a2);
    }
    CSession::SetShellStartupCompleteOrTimedOut((CSession *)a2[2], v46);
    if ( v4 > 0 )
    {
      v4 = (unsigned __int16)v4 | 0xC0070000;
    }
    LODWORD(v64) = v4;
    dwFlags = 2;
    WinlogonProvider::ShellStartupWaitStopReason<enum ShellStartupWaitStopReason,long>(&dwFlags, (int *)&v64);
    RecordBlackboxInfo(L"ShellStartupSkipWaitDueToFailure", 0, (struct _WLSM_GLOBAL_CONTEXT *)a2);
  }
}
