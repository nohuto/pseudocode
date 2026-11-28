/*
 * XREFs of ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14004B950
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140014160 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     SignalManagerSetSignal @ 0x140016B10 (SignalManagerSetSignal.c)
 *     WluiInformLogonUI @ 0x140018F20 (WluiInformLogonUI.c)
 *     WluiiWaitForServer @ 0x140019140 (WluiiWaitForServer.c)
 *     WluiReleaseUI @ 0x140019EB0 (WluiReleaseUI.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14002BE74 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14002BF10 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002CA60 (-WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ @ 0x140030434 (-IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1400304B4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140032470 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140032E10 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140034098 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140034C70 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?SuspendPowerTransitions@@YAXXZ @ 0x14003AD04 (-SuspendPowerTransitions@@YAXXZ.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14003DC20 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?ResumePowerTransitions@@YAXXZ @ 0x140040C1C (-ResumePowerTransitions@@YAXXZ.c)
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z @ 0x140042984 (-SetLogoffFlags@CGlobalStore@@QEAAXK@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z @ 0x14004AA48 (--$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14005DB80 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x14005DE70 (-IsHiberboot@@YAHK@Z.c)
 *     WluiGetShutdownResolverInfo @ 0x140064068 (WluiGetShutdownResolverInfo.c)
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x140065470 (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140068D70 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140068FC4 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x140070C40 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x140070E64 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x1400735A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_1400735A8.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x14007B734 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_N.c)
 *     ?CreateSystemEvent@@YAPEAXPEBUSystemEventInfo@@@Z @ 0x1400AC0D4 (-CreateSystemEvent@@YAPEAXPEBUSystemEventInfo@@@Z.c)
 *     ?_SetSessionEvent@@YA_NPEAX0@Z @ 0x1400AC1B4 (-_SetSessionEvent@@YA_NPEAX0@Z.c)
 */

void __fastcall ShutdownWindowsWorkerThread(PTP_CALLBACK_INSTANCE a1, PVOID a2)
{
  HANDLE v2; // r14
  int v3; // r12d
  int v4; // ebx
  CUser *v5; // rcx
  int v6; // r15d
  unsigned int v7; // esi
  unsigned __int8 v8; // dl
  int v9; // eax
  int v10; // edi
  CSession *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  DWORD LastError; // eax
  DWORD v15; // eax
  unsigned __int16 v16; // dx
  unsigned __int16 v17; // dx
  unsigned __int16 v18; // dx
  int v19; // r9d
  int v20; // ebx
  CUser *v21; // rcx
  CMachine *v22; // rcx
  char v23; // r8
  __int64 v24; // r9
  unsigned int v25; // edi
  int v26; // ebx
  __int64 v27; // rdx
  CloudPCHelpers *v28; // rcx
  int v29; // r9d
  HANDLE v30; // rdi
  HANDLE v31; // rbx
  DWORD v32; // eax
  int ShutdownResolverInfo; // edi
  int v34; // eax
  int v35; // eax
  __int64 v36; // rdx
  CUser *v37; // rcx
  int v38; // r9d
  DWORD v39; // eax
  HANDLE v40; // rbx
  DWORD v41; // eax
  unsigned int v42; // esi
  __int64 v43; // rbx
  int v44; // [rsp+30h] [rbp-198h]
  char GlassReplacementSession; // [rsp+34h] [rbp-194h]
  int v46; // [rsp+3Ch] [rbp-18Ch]
  BOOL v47; // [rsp+40h] [rbp-188h]
  int v48; // [rsp+44h] [rbp-184h]
  unsigned int v49; // [rsp+48h] [rbp-180h]
  int v50; // [rsp+4Ch] [rbp-17Ch] BYREF
  _DWORD v51[3]; // [rsp+50h] [rbp-178h] BYREF
  int v52[2]; // [rsp+5Ch] [rbp-16Ch] BYREF
  int v53; // [rsp+64h] [rbp-164h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+68h] [rbp-160h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+70h] [rbp-158h] BYREF
  PSECURITY_DESCRIPTOR v56; // [rsp+78h] [rbp-150h] BYREF
  PSECURITY_DESCRIPTOR v57; // [rsp+80h] [rbp-148h] BYREF
  __int128 v58; // [rsp+88h] [rbp-140h] BYREF
  __int64 v59; // [rsp+98h] [rbp-130h]
  int v60; // [rsp+A0h] [rbp-128h]
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+A8h] [rbp-120h] BYREF
  _SECURITY_ATTRIBUTES v62; // [rsp+C0h] [rbp-108h] BYREF
  _SECURITY_ATTRIBUTES v63; // [rsp+D8h] [rbp-F0h] BYREF
  _SECURITY_ATTRIBUTES v64; // [rsp+F0h] [rbp-D8h] BYREF
  _BYTE v65[32]; // [rsp+108h] [rbp-C0h] BYREF
  _BYTE v66[32]; // [rsp+128h] [rbp-A0h] BYREF
  _BYTE v67[32]; // [rsp+148h] [rbp-80h] BYREF
  _BYTE v68[96]; // [rsp+168h] [rbp-60h] BYREF
  int v69; // [rsp+1D8h] [rbp+10h] BYREF
  int v70; // [rsp+1E0h] [rbp+18h] BYREF
  int v71; // [rsp+1E8h] [rbp+20h] BYREF

  v2 = 0LL;
  v44 = 0;
  v47 = 0;
  v46 = 0;
  v48 = 0;
  v69 = 0;
  v49 = (unsigned int)a2;
  v51[0] = -1;
  GlassReplacementSession = 0;
  if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
  {
    v3 = 13;
  }
  else
  {
    v3 = 13;
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids);
  }
  _InterlockedIncrement(&dword_1400E46FC);
  if ( !dword_1400E46F8 )
  {
    v4 = 1115;
    v44 = 1115;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      v6 = 0;
    }
    else
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids);
      v6 = 0;
      v5 = WPP_GLOBAL_Control;
    }
    goto LABEL_163;
  }
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  v7 = v49;
  WLEventWrite(&WLDiagEvt_LogoffRequestToUserFeedback_Start, v49);
  v48 = 1;
  v6 = 1;
  v9 = CallCheckForHiberbootRpc(0, v8);
  v10 = v9;
  v60 = v9;
  if ( hToken )
  {
    g_ulLogoffStartTick = GetTickCount64();
    if ( (unsigned int)IsHiberboot(v49) )
    {
      v11 = qword_1400E3DC0;
      if ( RtlGetActiveConsoleId() == *((_DWORD *)v11 + 22) )
      {
        if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v13, v12) )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x10u,
              (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids);
          }
          GlassReplacementSession = WinStationPreCreateGlassReplacementSession(
                                      L"%SYSTEMROOT%\\System32\\WinLogon.exe -SpecialSession",
                                      0LL,
                                      v51);
          if ( GlassReplacementSession )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x12u,
                (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids);
            }
          }
          else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x11u,
              (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids,
              LastError);
          }
        }
      }
    }
    if ( !ImpersonateLoggedOnUser(hToken) )
    {
      v15 = GetLastError();
      v4 = v15;
      v44 = v15;
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_163;
      }
      v16 = 19;
      goto LABEL_42;
    }
    v46 = 1;
    if ( *((_DWORD *)qword_1400E3DC0 + 105) && (v49 & 4) == 0 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v17 = 20;
LABEL_49:
        WPP_SF_(*((_QWORD *)v5 + 2), v17, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids);
        v4 = 0;
        v5 = WPP_GLOBAL_Control;
        goto LABEL_163;
      }
      goto LABEL_58;
    }
    if ( dword_1400E46EC )
    {
      if ( (v49 & 4) == 0 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_57;
        }
        v18 = 21;
        v19 = v49;
LABEL_56:
        WPP_SF_d(*((_QWORD *)v5 + 2), v18, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids, v19);
        v5 = WPP_GLOBAL_Control;
LABEL_57:
        dword_1400E46E8 |= v49;
        goto LABEL_58;
      }
      v19 = dword_1400E46E8;
      if ( (dword_1400E46E8 & 4) != 0 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_57;
        }
        v18 = 22;
        goto LABEL_56;
      }
      v7 = dword_1400E46E8 | v49;
      v49 |= dword_1400E46E8;
      v20 = 0;
      v5 = WPP_GLOBAL_Control;
      while ( 1 )
      {
        v52[1] = v20;
        if ( v20 >= 5 )
          goto LABEL_91;
        if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x2000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
          WPP_SF_d(*((_QWORD *)v5 + 2), 0x17u, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids, v7);
        if ( !CancelShutdown() )
          goto LABEL_75;
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control )
          goto LABEL_80;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          break;
LABEL_76:
        if ( v21 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v21 + 7) & 0x2000) != 0 && *((_BYTE *)v21 + 25) >= 4u )
          WPP_SF_(*((_QWORD *)v21 + 2), 0x19u, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids);
LABEL_80:
        Sleep(0x3E8u);
        if ( !dword_1400E46EC )
        {
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x1Bu,
              (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids);
            goto LABEL_90;
          }
          goto LABEL_91;
        }
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids);
          v5 = WPP_GLOBAL_Control;
        }
        ++v20;
      }
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids,
        v7);
LABEL_75:
      v21 = WPP_GLOBAL_Control;
      goto LABEL_76;
    }
LABEL_90:
    v5 = WPP_GLOBAL_Control;
LABEL_91:
    if ( dword_1400E46EC )
    {
      if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x2000) != 0 && *((_BYTE *)v5 + 25) >= 2u )
      {
        v17 = 28;
        goto LABEL_49;
      }
LABEL_58:
      v4 = 0;
      goto LABEL_163;
    }
    dword_1400E46EC = 1;
    dword_1400E46E8 = v7;
    RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
    v6 = 0;
    CMachine::RegQueryDWORD(
      v22,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      (const WCHAR *)L"FadePeriodConfiguration",
      334,
      (BYTE *)&g_FadeDelay);
    RevertToSelf();
    v46 = 0;
    RecordBlackboxInfo(L"WluiAcquireUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v66, 0LL);
      dword_1400E4CF0 = 4;
      EnterCriticalSection(&stru_1400E4680);
      WluiiWaitForServer();
      LeaveCriticalSection(&stru_1400E4680);
      dword_1400E4CF0 = 0;
      CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v66);
    }
    else
    {
      dword_1400E4CF0 = 4;
      EnterCriticalSection(&stru_1400E4680);
      WluiiWaitForServer();
      LeaveCriticalSection(&stru_1400E4680);
      dword_1400E4CF0 = 0;
    }
    RecordBlackboxInfo(L"WluiAcquireUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    SuspendPowerTransitions();
    if ( (dword_1400E46E8 & 2) != 0 )
    {
      v25 = 8;
      v26 = 1008;
      if ( (v7 & 0x1000000) == 0 )
        v26 = 1205;
    }
    else if ( (v7 & 9) != 0 || v10 )
    {
      v26 = 1204;
      v25 = 7;
    }
    else
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::ReportUsage(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
        1u,
        v23,
        v24);
      v26 = 7100;
      if ( !CloudPCHelpers::IsBootToCloudModeRegistryCheck(v28, v27) )
        v26 = 1003;
      v25 = 5;
    }
    v51[1] = v26;
    v51[2] = v25;
    if ( !g_fShutdownResolverDisabled )
    {
      RecordBlackboxInfo(L"WluiInformLogonUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v67, 0LL);
        WluiInformLogonUI(0, v25, 0);
        CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v67);
      }
      else
      {
        WluiInformLogonUI(0, v25, 0);
      }
      RecordBlackboxInfo(L"WluiInformLogonUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    }
    WlDisplayStatusByResourceId(v26, v25, 0x10u, (__int64)qword_1400E3DD0);
    if ( !ImpersonateLoggedOnUser(hToken) )
    {
      v15 = GetLastError();
      v4 = v15;
      v44 = v15;
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_163;
      }
      v16 = 29;
      goto LABEL_42;
    }
    RevertToSelf();
    v46 = 0;
    if ( (unsigned __int8)((__int64 (*)(void))IsUMgrLaunchShellInfrastructureHostPresent)() )
    {
      v29 = UMgrInformFlags(0LL);
      if ( (v29 & 0x1FFF0000) == 0x70000 )
        v29 = (unsigned __int16)v29;
      if ( v29
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Eu,
          (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids,
          v29);
      }
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
    {
      v30 = 0LL;
      SecurityDescriptor = 0LL;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
             (LPCWSTR)L"O:SYG:SYD:(A;;0x1F0003;;;SY)(A;;0x2;;;WD)",
             1u,
             &SecurityDescriptor,
             0LL) )
      {
        *(&EventAttributes.nLength + 1) = 0;
        *(&EventAttributes.bInheritHandle + 1) = 0;
        EventAttributes.bInheritHandle = 0;
        EventAttributes.lpSecurityDescriptor = SecurityDescriptor;
        EventAttributes.nLength = 24;
        v30 = CreateEventW(&EventAttributes, 0, 0, (LPCWSTR)L"Global\\{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-server");
        LocalFree(SecurityDescriptor);
      }
      v31 = 0LL;
      hMem = 0LL;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
             (LPCWSTR)L"O:SYG:SYD:(A;;0x1F0003;;;SY)",
             1u,
             &hMem,
             0LL) )
      {
        *(&v62.nLength + 1) = 0;
        *(&v62.bInheritHandle + 1) = 0;
        v62.bInheritHandle = 0;
        v62.lpSecurityDescriptor = hMem;
        v62.nLength = 24;
        v31 = CreateEventW(&v62, 0, 0, (LPCWSTR)L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-sessionlogoff");
        LocalFree(hMem);
      }
      if ( !_SetSessionEvent(v30, v31)
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v32 = GetLastError();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Fu,
          (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids,
          v32);
      }
    }
    if ( !g_fShutdownResolverDisabled )
      CSession::AsyncSwitchDesktop((__int64)qword_1400E3DC0, 0, g_FadeDelay);
    if ( !ImpersonateLoggedOnUser(hToken) )
    {
      v15 = GetLastError();
      v4 = v15;
      v44 = v15;
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_163;
      }
      v16 = 32;
LABEL_42:
      WPP_SF_d(*((_QWORD *)v5 + 2), v16, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids, v15);
      v5 = WPP_GLOBAL_Control;
      goto LABEL_163;
    }
    v46 = 1;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x21u,
        (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids,
        v7);
    }
    WLEventWrite(&WLDiagEvt_LogoffRequestToUserFeedback_Stop, v7);
    v48 = 0;
    v4 = ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v7 & 0xFFFCFFFF | 0x10000);
    v44 = v4;
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids);
      }
      v50 = 0;
      v71 = 0;
      v70 = 0;
      RecordBlackboxInfo(L"WluiGetShutdownResolverInfo", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v68, 0LL);
        ShutdownResolverInfo = WluiGetShutdownResolverInfo(&v50, &v69, &v71);
        v70 = ShutdownResolverInfo;
        CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v68);
      }
      else
      {
        ShutdownResolverInfo = WluiGetShutdownResolverInfo(&v50, &v69, &v71);
        v70 = ShutdownResolverInfo;
      }
      RecordBlackboxInfo(L"WluiGetShutdownResolverInfo", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      v53 = 1;
      WinlogonProvider::WluiGetShutdownResolverInfo<int,int &,int &,unsigned long &,unsigned long &>(
        &v53,
        &v50,
        &v69,
        &v71,
        &v70);
      if ( ShutdownResolverInfo )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_162;
        }
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x23u,
          (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids,
          ShutdownResolverInfo);
      }
    }
    v5 = WPP_GLOBAL_Control;
LABEL_162:
    v47 = v4 == 0;
    dword_1400E46EC = 0;
    goto LABEL_163;
  }
  v47 = 1;
  if ( v9 )
    dword_1400E46E8 = v49;
  else
    dword_1400E46E8 |= v49;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids, v49);
  }
  SuspendPowerTransitions();
  v4 = 0;
  v5 = WPP_GLOBAL_Control;
LABEL_163:
  if ( v46 )
  {
    RevertToSelf();
    v5 = WPP_GLOBAL_Control;
  }
  if ( v4 )
  {
    if ( !g_fShutdownResolverDisabled && v4 != 1115 )
    {
      if ( v69 )
      {
        CSession::WaitForAsyncSwitchDesktop(qword_1400E3DC0);
        if ( !v6 )
        {
          RtlEnterCriticalSection(&g_LogoffThreadCritSec);
          v6 = 1;
        }
        if ( g_SafeToSwitch )
        {
          v52[0] = 0;
          CSession::SwitchDesktop((__int64)qword_1400E3DC0, 2, v52, 0, 0);
          if ( v52[0] )
          {
            v34 = WlAccessibilityOnDesktopSwitch((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0);
            if ( v34 )
            {
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x6Cu,
                  (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids,
                  v34);
              }
            }
          }
          RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
          {
            CallWithHangTimeout::CallWithHangTimeout(v65, 0LL);
            WluiReleaseUI();
            CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v65);
          }
          else
          {
            WluiReleaseUI();
          }
          RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
        }
      }
      else
      {
        if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x2000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
          WPP_SF_(*((_QWORD *)v5 + 2), 0x24u, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids);
        *(_QWORD *)&v58 = 0LL;
        v59 = 0LL;
        *((_QWORD *)&v58 + 1) = 0x500000002LL;
        v35 = 13;
        v5 = (CUser *)lpMem;
        if ( lpMem )
          v35 = SignalManagerSetSignal(
                  *(PRTL_CRITICAL_SECTION *)lpMem,
                  0xCu,
                  *(_QWORD *)(*((_QWORD *)lpMem + 4) + 96LL),
                  &v58);
        v44 = v35;
      }
    }
    if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent(v5) )
    {
      v38 = UMgrInformFlags(1LL);
      if ( (v38 & 0x1FFF0000) == 0x70000 )
        v38 = (unsigned __int16)v38;
      if ( v38 )
      {
        v37 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x25u,
            (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids,
            v38);
        }
      }
    }
    if ( GlassReplacementSession && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v37, v36) )
    {
      if ( (unsigned __int8)WinStationTerminateGlassReplacementSession(v51[0]) )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x27u, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids);
        }
      }
      else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v39 = GetLastError();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x26u,
          (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids,
          v39);
      }
    }
    ResumePowerTransitions();
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
    {
      v40 = 0LL;
      v56 = 0LL;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
             (LPCWSTR)L"O:SYG:SYD:(A;;0x1F0003;;;SY)(A;;0x2;;;WD)",
             1u,
             &v56,
             0LL) )
      {
        *(_QWORD *)&v63.nLength = 24LL;
        *(_QWORD *)&v63.bInheritHandle = 0LL;
        v63.lpSecurityDescriptor = v56;
        v40 = CreateEventW(&v63, 0, 0, (LPCWSTR)L"Global\\{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-server");
        LocalFree(v56);
      }
      v57 = 0LL;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW((LPCWSTR)L"O:SYG:SYD:(A;;0x1F0003;;;SY)", 1u, &v57, 0LL) )
      {
        *(_QWORD *)&v64.nLength = 24LL;
        *(_QWORD *)&v64.bInheritHandle = 0LL;
        v64.lpSecurityDescriptor = v57;
        v2 = CreateEventW(&v64, 0, 0, (LPCWSTR)L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-sessionlogoffcancelled");
        LocalFree(v57);
      }
      if ( !_SetSessionEvent(v40, v2)
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v41 = GetLastError();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x28u,
          (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids,
          v41);
      }
    }
  }
  if ( v47 )
  {
    if ( !v6 )
    {
      RtlEnterCriticalSection(&g_LogoffThreadCritSec);
      v6 = 1;
    }
    v42 = dword_1400E46E8;
    v43 = xGlobalContext;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(xGlobalContext + 16LL));
    *(_DWORD *)(v43 + 104) = v42;
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v43 + 16));
    if ( lpMem )
      v3 = SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem, 2u, *(_QWORD *)(*((_QWORD *)lpMem + 4) + 16LL), 0LL);
    v44 = v3;
  }
  if ( v6 )
    RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  _InterlockedDecrement(&dword_1400E46FC);
  if ( v48 )
    WLEventWrite(&WLDiagEvt_LogoffRequestToUserFeedback_Stop, v49);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids, v44);
  }
}
