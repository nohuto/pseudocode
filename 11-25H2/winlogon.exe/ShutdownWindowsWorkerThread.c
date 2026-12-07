/*
 * XREFs of ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?_SetSessionEvent@@YA_NPEAX0@Z
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z
 *     ?CreateSystemEvent@@YAPEAXPEBUSystemEventInfo@@@Z
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?IsHiberboot@@YAHK@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ResumePowerTransitions@@YAXXZ
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?SuspendPowerTransitions@@YAXXZ
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     IsUMgrLaunchShellInfrastructureHostPresent
 *     IsWinStationConnectAndLockDesktopPresent
 *     SignalManagerSetSignal
 *     WluiGetShutdownResolverInfo
 *     WluiInformLogonUI
 *     WluiiWaitForServer
 *     WluiReleaseUI
 *     WPP_SF_
 *     WPP_SF_d
 */

void __fastcall ShutdownWindowsWorkerThread(PTP_CALLBACK_INSTANCE Instance, PVOID Context)
{
  HANDLE v2; // r14
  int v3; // r12d
  int v4; // ebx
  CUser *v5; // rcx
  int v6; // r15d
  unsigned int v7; // esi
  int v8; // eax
  int v9; // edi
  CSession *v10; // rbx
  DWORD LastError; // eax
  DWORD v12; // eax
  unsigned __int16 v13; // dx
  unsigned __int16 v14; // dx
  unsigned __int16 v15; // dx
  int v16; // r9d
  int v17; // ebx
  CUser *v18; // rcx
  CMachine *v19; // rcx
  __int64 v20; // r8
  int *v21; // r9
  int v22; // edi
  int v23; // ebx
  __int64 v24; // rdx
  CloudPCHelpers *v25; // rcx
  __int64 v26; // r8
  int *v27; // r9
  int v28; // r9d
  HANDLE v29; // rdi
  HANDLE v30; // rbx
  DWORD v31; // eax
  int ShutdownResolverInfo; // edi
  int v33; // eax
  int v34; // eax
  int v35; // r9d
  DWORD v36; // eax
  HANDLE v37; // rbx
  DWORD v38; // eax
  unsigned int v39; // esi
  __int64 v40; // rbx
  int v41; // [rsp+30h] [rbp-198h]
  char GlassReplacementSession; // [rsp+34h] [rbp-194h]
  int v43; // [rsp+3Ch] [rbp-18Ch]
  BOOL v44; // [rsp+40h] [rbp-188h]
  int v45; // [rsp+44h] [rbp-184h]
  unsigned int v46; // [rsp+48h] [rbp-180h]
  int v47; // [rsp+4Ch] [rbp-17Ch] BYREF
  _DWORD v48[3]; // [rsp+50h] [rbp-178h] BYREF
  int v49[2]; // [rsp+5Ch] [rbp-16Ch] BYREF
  int v50; // [rsp+64h] [rbp-164h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+68h] [rbp-160h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+70h] [rbp-158h] BYREF
  PSECURITY_DESCRIPTOR v53; // [rsp+78h] [rbp-150h] BYREF
  PSECURITY_DESCRIPTOR v54; // [rsp+80h] [rbp-148h] BYREF
  __int128 v55; // [rsp+88h] [rbp-140h] BYREF
  __int64 v56; // [rsp+98h] [rbp-130h]
  int v57; // [rsp+A0h] [rbp-128h]
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+A8h] [rbp-120h] BYREF
  _SECURITY_ATTRIBUTES v59; // [rsp+C0h] [rbp-108h] BYREF
  _SECURITY_ATTRIBUTES v60; // [rsp+D8h] [rbp-F0h] BYREF
  _SECURITY_ATTRIBUTES v61; // [rsp+F0h] [rbp-D8h] BYREF
  RTL_SRWLOCK v62[4]; // [rsp+108h] [rbp-C0h] BYREF
  RTL_SRWLOCK v63[4]; // [rsp+128h] [rbp-A0h] BYREF
  RTL_SRWLOCK v64[4]; // [rsp+148h] [rbp-80h] BYREF
  RTL_SRWLOCK v65[12]; // [rsp+168h] [rbp-60h] BYREF
  int v66; // [rsp+1D8h] [rbp+10h] BYREF
  int v67; // [rsp+1E0h] [rbp+18h] BYREF
  int v68; // [rsp+1E8h] [rbp+20h] BYREF

  v2 = 0LL;
  v41 = 0;
  v44 = 0;
  v43 = 0;
  v45 = 0;
  v66 = 0;
  v46 = (unsigned int)Context;
  v48[0] = -1;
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
  _InterlockedIncrement(&dword_1400E46AC);
  if ( !dword_1400E46A8 )
  {
    v4 = 1115;
    v41 = 1115;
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
  v7 = v46;
  WLEventWrite(&WLDiagEvt_LogoffRequestToUserFeedback_Start, v46);
  v45 = 1;
  v6 = 1;
  v8 = CallCheckForHiberbootRpc(0);
  v9 = v8;
  v57 = v8;
  if ( hToken )
  {
    g_ulLogoffStartTick = GetTickCount64();
    if ( (unsigned int)IsHiberboot(v46) )
    {
      v10 = qword_1400E3DA0;
      if ( RtlGetActiveConsoleId() == *((_DWORD *)v10 + 22) )
      {
        if ( IsWinStationConnectAndLockDesktopPresent() )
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
                                      (__int64)L"%SYSTEMROOT%\\System32\\WinLogon.exe -SpecialSession",
                                      0LL,
                                      (__int64)v48);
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
      v12 = GetLastError();
      v4 = v12;
      v41 = v12;
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_163;
      }
      v13 = 19;
      goto LABEL_42;
    }
    v43 = 1;
    if ( *((_DWORD *)qword_1400E3DA0 + 105) && (v46 & 4) == 0 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = 20;
LABEL_49:
        WPP_SF_(*((_QWORD *)v5 + 2), v14, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids);
        v4 = 0;
        v5 = WPP_GLOBAL_Control;
        goto LABEL_163;
      }
      goto LABEL_58;
    }
    if ( dword_1400E469C )
    {
      if ( (v46 & 4) == 0 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_57;
        }
        v15 = 21;
        v16 = v46;
LABEL_56:
        WPP_SF_d(*((_QWORD *)v5 + 2), v15, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids, v16);
        v5 = WPP_GLOBAL_Control;
LABEL_57:
        dword_1400E4698 |= v46;
        goto LABEL_58;
      }
      v16 = dword_1400E4698;
      if ( (dword_1400E4698 & 4) != 0 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_57;
        }
        v15 = 22;
        goto LABEL_56;
      }
      v7 = dword_1400E4698 | v46;
      v46 |= dword_1400E4698;
      v17 = 0;
      v5 = WPP_GLOBAL_Control;
      while ( 1 )
      {
        v49[1] = v17;
        if ( v17 >= 5 )
        {
          goto LABEL_91;
        }
        if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x2000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
        {
          WPP_SF_d(*((_QWORD *)v5 + 2), 0x17u, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids, v7);
        }
        if ( !CancelShutdown() )
        {
          goto LABEL_75;
        }
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control )
        {
          goto LABEL_80;
        }
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          break;
        }
LABEL_76:
        if ( v18 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v18 + 7) & 0x2000) != 0 && *((_BYTE *)v18 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v18 + 2), 0x19u, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids);
        }
LABEL_80:
        Sleep(0x3E8u);
        if ( !dword_1400E469C )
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
        ++v17;
      }
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids,
        v7);
LABEL_75:
      v18 = WPP_GLOBAL_Control;
      goto LABEL_76;
    }
LABEL_90:
    v5 = WPP_GLOBAL_Control;
LABEL_91:
    if ( dword_1400E469C )
    {
      if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x2000) != 0 && *((_BYTE *)v5 + 25) >= 2u )
      {
        v14 = 28;
        goto LABEL_49;
      }
LABEL_58:
      v4 = 0;
      goto LABEL_163;
    }
    dword_1400E469C = 1;
    dword_1400E4698 = v7;
    RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
    v6 = 0;
    CMachine::RegQueryDWORD(
      v19,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"FadePeriodConfiguration",
      334,
      (BYTE *)&g_FadeDelay);
    RevertToSelf();
    v43 = 0;
    RecordBlackboxInfo(L"WluiAcquireUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v63, 0);
      dword_1400E4C78 = 4;
      EnterCriticalSection(&stru_1400E4630);
      WluiiWaitForServer();
      LeaveCriticalSection(&stru_1400E4630);
      dword_1400E4C78 = 0;
      CallWithHangTimeout::~CallWithHangTimeout(v63);
    }
    else
    {
      dword_1400E4C78 = 4;
      EnterCriticalSection(&stru_1400E4630);
      WluiiWaitForServer();
      LeaveCriticalSection(&stru_1400E4630);
      dword_1400E4C78 = 0;
    }
    RecordBlackboxInfo(L"WluiAcquireUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    SuspendPowerTransitions();
    if ( (dword_1400E4698 & 2) != 0 )
    {
      v22 = 8;
      v23 = 1008;
      if ( (v7 & 0x1000000) == 0 )
      {
        v23 = 1205;
      }
    }
    else if ( (v7 & 9) != 0 || v9 )
    {
      v23 = 1204;
      v22 = 7;
    }
    else
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::ReportUsage(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
        1u,
        v20,
        v21);
      v23 = 7100;
      if ( !CloudPCHelpers::IsBootToCloudModeRegistryCheck(v25, v24, v26, v27) )
      {
        v23 = 1003;
      }
      v22 = 5;
    }
    v48[1] = v23;
    v48[2] = v22;
    if ( !g_fShutdownResolverDisabled )
    {
      RecordBlackboxInfo(L"WluiInformLogonUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v64, 0);
        WluiInformLogonUI(0, v22, 0);
        CallWithHangTimeout::~CallWithHangTimeout(v64);
      }
      else
      {
        WluiInformLogonUI(0, v22, 0);
      }
      RecordBlackboxInfo(L"WluiInformLogonUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    }
    WlDisplayStatusByResourceId(v23, v22, 0x10u, (__int64)qword_1400E3DB0);
    if ( !ImpersonateLoggedOnUser(hToken) )
    {
      v12 = GetLastError();
      v4 = v12;
      v41 = v12;
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_163;
      }
      v13 = 29;
      goto LABEL_42;
    }
    RevertToSelf();
    v43 = 0;
    if ( IsUMgrLaunchShellInfrastructureHostPresent() )
    {
      v28 = UMgrInformFlags(0LL);
      if ( (v28 & 0x1FFF0000) == 0x70000 )
      {
        v28 = (unsigned __int16)v28;
      }
      if ( v28
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Eu,
          (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids,
          v28);
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
    {
      v29 = 0LL;
      SecurityDescriptor = 0LL;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
             L"O:SYG:SYD:(A;;0x1F0003;;;SY)(A;;0x2;;;WD)",
             1u,
             &SecurityDescriptor,
             0LL) )
      {
        *(&EventAttributes.nLength + 1) = 0;
        *(&EventAttributes.bInheritHandle + 1) = 0;
        EventAttributes.bInheritHandle = 0;
        EventAttributes.lpSecurityDescriptor = SecurityDescriptor;
        EventAttributes.nLength = 24;
        v29 = CreateEventW(&EventAttributes, 0, 0, L"Global\\{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-server");
        LocalFree(SecurityDescriptor);
      }
      v30 = 0LL;
      hMem = 0LL;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"O:SYG:SYD:(A;;0x1F0003;;;SY)", 1u, &hMem, 0LL) )
      {
        *(&v59.nLength + 1) = 0;
        *(&v59.bInheritHandle + 1) = 0;
        v59.bInheritHandle = 0;
        v59.lpSecurityDescriptor = hMem;
        v59.nLength = 24;
        v30 = CreateEventW(&v59, 0, 0, L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-sessionlogoff");
        LocalFree(hMem);
      }
      if ( !_SetSessionEvent(v29, v30)
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v31 = GetLastError();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Fu,
          (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids,
          v31);
      }
    }
    if ( !g_fShutdownResolverDisabled )
    {
      CSession::AsyncSwitchDesktop((__int64)qword_1400E3DA0, 0, g_FadeDelay);
    }
    if ( !ImpersonateLoggedOnUser(hToken) )
    {
      v12 = GetLastError();
      v4 = v12;
      v41 = v12;
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_163;
      }
      v13 = 32;
LABEL_42:
      WPP_SF_d(*((_QWORD *)v5 + 2), v13, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids, v12);
      v5 = WPP_GLOBAL_Control;
      goto LABEL_163;
    }
    v43 = 1;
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
    v45 = 0;
    v4 = ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v7 & 0xFFFCFFFF | 0x10000);
    v41 = v4;
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids);
      }
      v47 = 0;
      v68 = 0;
      v67 = 0;
      RecordBlackboxInfo(L"WluiGetShutdownResolverInfo", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v65, 0);
        ShutdownResolverInfo = WluiGetShutdownResolverInfo(&v47, &v66, &v68);
        v67 = ShutdownResolverInfo;
        CallWithHangTimeout::~CallWithHangTimeout(v65);
      }
      else
      {
        ShutdownResolverInfo = WluiGetShutdownResolverInfo(&v47, &v66, &v68);
        v67 = ShutdownResolverInfo;
      }
      RecordBlackboxInfo(L"WluiGetShutdownResolverInfo", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      v50 = 1;
      WinlogonProvider::WluiGetShutdownResolverInfo<int,int &,int &,unsigned long &,unsigned long &>(
        &v50,
        &v47,
        &v66,
        &v68,
        &v67);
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
    v44 = v4 == 0;
    dword_1400E469C = 0;
    goto LABEL_163;
  }
  v44 = 1;
  if ( v8 )
  {
    dword_1400E4698 = v46;
  }
  else
  {
    dword_1400E4698 |= v46;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids, v46);
  }
  SuspendPowerTransitions();
  v4 = 0;
  v5 = WPP_GLOBAL_Control;
LABEL_163:
  if ( v43 )
  {
    RevertToSelf();
    v5 = WPP_GLOBAL_Control;
  }
  if ( v4 )
  {
    if ( !g_fShutdownResolverDisabled && v4 != 1115 )
    {
      if ( v66 )
      {
        CSession::WaitForAsyncSwitchDesktop(qword_1400E3DA0);
        if ( !v6 )
        {
          RtlEnterCriticalSection(&g_LogoffThreadCritSec);
          v6 = 1;
        }
        if ( g_SafeToSwitch )
        {
          v49[0] = 0;
          CSession::SwitchDesktop((__int64)qword_1400E3DA0, 2, v49, 0, 0);
          if ( v49[0] )
          {
            v33 = WlAccessibilityOnDesktopSwitch((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0);
            if ( v33 )
            {
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x6Cu,
                  (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids,
                  v33);
              }
            }
          }
          RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
          {
            CallWithHangTimeout::CallWithHangTimeout(v62, 0);
            WluiReleaseUI();
            CallWithHangTimeout::~CallWithHangTimeout(v62);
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
        {
          WPP_SF_(*((_QWORD *)v5 + 2), 0x24u, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids);
        }
        *(_QWORD *)&v55 = 0LL;
        v56 = 0LL;
        *((_QWORD *)&v55 + 1) = 0x500000002LL;
        v34 = 13;
        if ( lpMem )
        {
          v34 = SignalManagerSetSignal(
                  *(PRTL_CRITICAL_SECTION *)lpMem,
                  0xCu,
                  *(_QWORD *)(*((_QWORD *)lpMem + 4) + 96LL),
                  &v55);
        }
        v41 = v34;
      }
    }
    if ( IsUMgrLaunchShellInfrastructureHostPresent() )
    {
      v35 = UMgrInformFlags(1LL);
      if ( (v35 & 0x1FFF0000) == 0x70000 )
      {
        v35 = (unsigned __int16)v35;
      }
      if ( v35
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x25u,
          (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids,
          v35);
      }
    }
    if ( GlassReplacementSession && IsWinStationConnectAndLockDesktopPresent() )
    {
      if ( (unsigned __int8)WinStationTerminateGlassReplacementSession(v48[0]) )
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
        v36 = GetLastError();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x26u,
          (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids,
          v36);
      }
    }
    ResumePowerTransitions();
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
    {
      v37 = 0LL;
      v53 = 0LL;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
             L"O:SYG:SYD:(A;;0x1F0003;;;SY)(A;;0x2;;;WD)",
             1u,
             &v53,
             0LL) )
      {
        *(_QWORD *)&v60.nLength = 24LL;
        *(_QWORD *)&v60.bInheritHandle = 0LL;
        v60.lpSecurityDescriptor = v53;
        v37 = CreateEventW(&v60, 0, 0, L"Global\\{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-server");
        LocalFree(v53);
      }
      v54 = 0LL;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"O:SYG:SYD:(A;;0x1F0003;;;SY)", 1u, &v54, 0LL) )
      {
        *(_QWORD *)&v61.nLength = 24LL;
        *(_QWORD *)&v61.bInheritHandle = 0LL;
        v61.lpSecurityDescriptor = v54;
        v2 = CreateEventW(&v61, 0, 0, L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-sessionlogoffcancelled");
        LocalFree(v54);
      }
      if ( !_SetSessionEvent(v37, v2)
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v38 = GetLastError();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x28u,
          (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids,
          v38);
      }
    }
  }
  if ( v44 )
  {
    if ( !v6 )
    {
      RtlEnterCriticalSection(&g_LogoffThreadCritSec);
      v6 = 1;
    }
    v39 = dword_1400E4698;
    v40 = xGlobalContext;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(xGlobalContext + 16LL));
    *(_DWORD *)(v40 + 104) = v39;
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v40 + 16));
    if ( lpMem )
    {
      v3 = SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem, 2u, *(_QWORD *)(*((_QWORD *)lpMem + 4) + 16LL), 0LL);
    }
    v41 = v3;
  }
  if ( v6 )
  {
    RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  }
  _InterlockedDecrement(&dword_1400E46AC);
  if ( v45 )
  {
    WLEventWrite(&WLDiagEvt_LogoffRequestToUserFeedback_Stop, v46);
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, (__int64)&WPP_44f3e7ddb08b3cdf03d19589a4000963_Traceguids, v41);
  }
}
