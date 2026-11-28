/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14005619C
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140032E40 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x14000BB90 (-StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4Win.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140014160 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     WluiInformLogonUI @ 0x140018F20 (WluiInformLogonUI.c)
 *     WluiReleaseUI @ 0x140019EB0 (WluiReleaseUI.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x14001AF40 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14002BF10 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z @ 0x14002D8F8 (-SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14002EB10 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14002FFC8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait@@@details@wi.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140032470 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140033E90 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140034040 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400375D0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ??$ShellStartupWaitStopReason@W40@J@WinlogonProvider@@SAX$$QEAW4ShellStartupWaitStopReason@@$$QEAJ@Z @ 0x14003DE8C (--$ShellStartupWaitStopReason@W40@J@WinlogonProvider@@SAX$$QEAW4ShellStartupWaitStopReason@@$$QE.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003F51C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140043C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140056BDC (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x140062DAC (-IsUserOOBE@@YA_NXZ.c)
 *     ?IsAutoLogonAfterCredentialReset@@YA_NXZ @ 0x140063A08 (-IsAutoLogonAfterCredentialReset@@YA_NXZ.c)
 *     ?IsCredentialReset@@YA_NXZ @ 0x140063AAC (-IsCredentialReset@@YA_NXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x140063D40 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x140070C40 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x140070E64 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x1400735A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_1400735A8.c)
 *     WPP_SF_lll @ 0x14007B028 (WPP_SF_lll.c)
 *     ?RegSetDWORD@CUser@@QEAAKPEBG0K@Z @ 0x140096CA8 (-RegSetDWORD@CUser@@QEAAKPEBG0K@Z.c)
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
  unsigned int v18; // r9d
  CMachine *v19; // rcx
  __int64 *v20; // rcx
  signed int v21; // eax
  unsigned __int16 v22; // dx
  int v23; // r9d
  __int64 *v24; // rcx
  DWORD LastError; // eax
  unsigned __int16 v26; // dx
  DWORD v27; // r9d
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
  int v47; // [rsp+50h] [rbp-D8h]
  DWORD dwFlags; // [rsp+54h] [rbp-D4h] BYREF
  int v49; // [rsp+58h] [rbp-D0h]
  __int64 v50; // [rsp+60h] [rbp-C8h] BYREF
  unsigned int v51; // [rsp+68h] [rbp-C0h] BYREF
  unsigned int v52; // [rsp+6Ch] [rbp-BCh] BYREF
  unsigned int v53; // [rsp+70h] [rbp-B8h] BYREF
  unsigned int v54; // [rsp+74h] [rbp-B4h]
  int v55; // [rsp+78h] [rbp-B0h]
  int v56; // [rsp+7Ch] [rbp-ACh]
  int v57; // [rsp+80h] [rbp-A8h]
  _BYTE v58[32]; // [rsp+88h] [rbp-A0h] BYREF
  _BYTE v59[32]; // [rsp+A8h] [rbp-80h] BYREF
  char v60[8]; // [rsp+C8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]
  RTL_SRWLOCK **v63; // [rsp+138h] [rbp+10h] BYREF
  int v64; // [rsp+140h] [rbp+18h]
  unsigned int v65; // [rsp+148h] [rbp+20h] BYREF

  v64 = a3;
  v63 = a2;
  v4 = 87;
  v49 = 87;
  v47 = 0;
  v50 = 0LL;
  v65 = 30;
  v56 = !CSession::IsBoundToConsole((CSession *)a2[2]);
  v57 = v56;
  Ptr = (int)a2[4][66].Ptr;
  v55 = Ptr;
  v6 = 600;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::GetImpl'::`2'::impl,
    1u,
    v7,
    v8);
  dwFlags = 0;
  if ( (int)SHRegGetDWORD(v9, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE", L"RestoreStatus", &dwFlags) >= 0
    && dwFlags )
  {
    v6 = 900;
  }
  if ( IsUserOOBE() || (v10 = !IsCredentialReset(), v11 = 0, !v10) )
    v11 = 1;
  if ( v11 || IsAutoLogonAfterCredentialReset() || Ptr == 1 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x44u, (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids);
    }
    v65 = 600;
  }
  v51 = 1;
  CUser::RegQueryDWORD(
    (HKEY *)a2[4],
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"FirstLogon",
    1u,
    (BYTE *)&v51);
  if ( v51 == 1 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x45u, (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids);
    }
    LODWORD(a2[4][65].Ptr) = 1;
    v65 = 600;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::GetImpl'::`2'::impl,
      1u,
      v13,
      v14);
    v65 = v6;
    CUser::RegSetDWORD((CUser *)a2[4], v15, v16, v17);
  }
  v18 = v65;
  v54 = v65;
  if ( LODWORD(a2[4][65].Ptr) )
  {
    CMachine::RegQueryDWORD(
      v12,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"FirstLogonTimeout",
      v65,
      (BYTE *)&v65);
    v18 = v65;
  }
  CMachine::RegQueryDWORD(
    v12,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    (const WCHAR *)L"DelayedDesktopSwitchTimeout",
    v18,
    (BYTE *)&v65);
  CUser::RegQueryDWORD(
    (HKEY *)a2[4],
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    (const WCHAR *)L"DelayedDesktopSwitchTimeout",
    v65,
    (BYTE *)&v65);
  if ( !v65 )
  {
    v20 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x46u, (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids);
    }
    goto LABEL_103;
  }
  if ( LODWORD(a2[4][65].Ptr) )
  {
    v52 = 0;
    CMachine::RegQueryDWORD(
      v19,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      (const WCHAR *)L"EnableFirstLogonAnimation",
      0,
      (BYTE *)&v52);
    v53 = 1;
    CMachine::RegQueryDWORD(
      (CMachine *)1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"EnableFirstLogonAnimation",
      1,
      (BYTE *)&v53);
    if ( !v52 || !v53 || v64 )
    {
LABEL_63:
      if ( !g_fLaunchedFirstLogonAnimation )
      {
        v30 = 1013;
        if ( v55 != 1 )
          v30 = 1011;
        WlDisplayStatusByResourceId(v30, 4u, 0x10u, (__int64)a2[4]);
      }
      goto LABEL_67;
    }
    dwFlags = 0;
    v21 = CUser::ImpersonateUser((CUser *)a2[4], 0);
    v4 = v21;
    v49 = v21;
    if ( v21 )
    {
      v20 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_103;
      }
      v22 = 71;
      v23 = v21;
      goto LABEL_37;
    }
    if ( GetProfileType(&dwFlags) )
    {
      v24 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v26 = 73;
        v27 = dwFlags;
        goto LABEL_47;
      }
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      v24 = (__int64 *)WPP_GLOBAL_Control;
      v26 = 72;
      v27 = LastError;
LABEL_47:
      WPP_SF_d(v24[2], v26, (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids, v27);
    }
    CUser::StopImpersonating((CUser *)v24);
    v47 = 0;
    if ( (dwFlags & 1) != 0 || g_fLaunchedFirstLogonAnimation )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Bu, (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids);
      }
    }
    else
    {
      RecordBlackboxInfo(L"WluiInformLogonUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)a2);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v60, 0LL);
        v49 = WluiInformLogonUI(5, 4, 0);
        CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v60);
      }
      else
      {
        v49 = WluiInformLogonUI(5, 4, 0);
      }
      RecordBlackboxInfo(L"WluiInformLogonUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)a2);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_lll(*((_QWORD *)WPP_GLOBAL_Control + 2), 74LL, &WPP_f736d656469236756c15358f2086e881_Traceguids);
      }
      g_fLaunchedFirstLogonAnimation = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::ReportUsage(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::GetImpl'::`2'::impl,
        1u,
        v28,
        v29);
      v54 = v6;
      if ( v65 == v6 )
        v65 = v6;
    }
    goto LABEL_63;
  }
LABEL_67:
  v31 = CUser::ImpersonateUser((CUser *)a2[4], 0);
  v4 = v31;
  v49 = v31;
  if ( v31 )
  {
    v20 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_103;
    }
    v22 = 76;
    v23 = v31;
LABEL_37:
    WPP_SF_d(v20[2], v22, (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids, v23);
LABEL_103:
    v32 = v47;
    goto LABEL_104;
  }
  v32 = 1;
  v47 = 1;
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
      v35 = TpAllocWait(
              (PTP_WAIT *)this + 24,
              (PTP_WAIT_CALLBACK)PerformDelayedSwitchToApplicationDesktopPerformanceCallback,
              a2,
              0LL);
      if ( v35 >= 0 )
      {
        v50 = -10000000LL * v65;
        RecordBlackboxInfo(L"ShellStartup", 1, (struct _WLSM_GLOBAL_CONTEXT *)a2);
        v39 = (LARGE_INTEGER *)&v50;
        if ( v65 == -1 )
          v39 = 0LL;
        TpSetWait(*((PTP_WAIT *)this + 23), *((HANDLE *)this + 25), v39);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x50u,
            (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids,
            v65);
        }
        v40 = v54;
        v50 = -10000000LL * v54;
        v41 = (LARGE_INTEGER *)&v50;
        if ( v54 == -1 )
          v41 = 0LL;
        TpSetWait(*((PTP_WAIT *)this + 24), *((HANDLE *)this + 25), v41);
        v20 = (__int64 *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x51u,
            (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids,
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
        v49 = v38;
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
    WPP_SF_d(*((_QWORD *)v36 + 2), v37, (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids, v35);
    goto LABEL_83;
  }
  v34 = GetLastError();
  v4 = v34;
  v49 = v34;
  v20 = (__int64 *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Du, (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids, v34);
  }
LABEL_104:
  if ( v32 )
    CUser::StopImpersonating((CUser *)v20);
  if ( v4 )
  {
    if ( !v64 )
    {
      RecordBlackboxInfo(L"WluiNotifyIsReadyForDesktopSwitch", 1, (struct _WLSM_GLOBAL_CONTEXT *)a2);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v58, 0LL);
        v42 = WluiNotifyIsReadyForDesktopSwitch();
        CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v58);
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
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x52u, (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids);
        }
        v43 = WaitForSingleObject(v42, 0x1388u);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x53u,
            (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids,
            v43);
        }
        CloseHandle(v42);
      }
      CSession::SwitchDesktop((__int64)a2[2], 2, 0LL, 0, 0);
      v44 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(*a2, (int)a2[2][11].Ptr, 0, 0, v56, 0, 0, v4, 0);
      if ( v44 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x8A7,
          (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\session.cxx",
          (const char *)(unsigned int)v44);
    }
    v45 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !LODWORD(a2[4][65].Ptr) )
      v45 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v45);
    PerformPostOOBEWorkIfNecessary((struct _WLSM_GLOBAL_CONTEXT *)a2);
    if ( !v64 )
    {
      RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)a2);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v59, 0LL);
        WluiReleaseUI();
        CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v59);
      }
      else
      {
        WluiReleaseUI();
      }
      RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)a2);
    }
    CSession::SetShellStartupCompleteOrTimedOut((CSession *)a2[2], v46);
    if ( v4 > 0 )
      v4 = (unsigned __int16)v4 | 0xC0070000;
    LODWORD(v63) = v4;
    dwFlags = 2;
    WinlogonProvider::ShellStartupWaitStopReason<enum ShellStartupWaitStopReason,long>(&dwFlags, (int *)&v63);
    RecordBlackboxInfo(L"ShellStartupSkipWaitDueToFailure", 0, (struct _WLSM_GLOBAL_CONTEXT *)a2);
  }
}
