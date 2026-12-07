/*
 * XREFs of ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z
 *     ?AsyncTurnOffMonitor@CSession@@QEAAXXZ
 *     ?GetLogoffFlags@CGlobalStore@@QEAAKXZ
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?IsHiberboot@@YAHK@Z
 *     ?LogoffCleanup@CUser@@QEAAXXZ
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z
 *     IsUMgrLaunchShellInfrastructureHostPresent
 *     SignalManagerSetSignal
 *     WluiGetShutdownResolverInfo
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall WLGeneric_NotifyEndShell_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rdi
  int LogoffFlags; // r14d
  int MachinePolicy; // r15d
  BOOL v5; // ebx
  int v6; // esi
  int v7; // eax
  int v8; // r15d
  __int64 v9; // r8
  int *v10; // r9
  unsigned int v11; // esi
  void *NotifyConfig; // rax
  int v13; // eax
  CUser *v14; // rcx
  int v15; // edx
  unsigned __int16 v16; // cx
  __int64 v17; // rdx
  CloudPCHelpers *v18; // rcx
  __int64 v19; // r8
  int *v20; // r9
  char v21; // al
  int ShutdownResolverInfo; // ebx
  CUser *v23; // rcx
  int v24; // r9d
  CUser *v25; // rcx
  __int64 v26; // rbx
  RTL_SRWLOCK v28[12]; // [rsp+38h] [rbp-60h] BYREF
  unsigned int v29; // [rsp+A0h] [rbp+8h] BYREF
  int v30; // [rsp+A8h] [rbp+10h] BYREF
  int v31; // [rsp+B0h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+B8h] [rbp+20h] BYREF

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  LogoffFlags = CGlobalStore::GetLogoffFlags(*(CGlobalStore **)v2);
  WLEventWrite(&WLDiagEvt_LogoffAppsTerminationToSessionEnd_Start, LogoffFlags);
  g_fSessionEndEventRequired = 1;
  CUser::LogoffCleanup(*(PTP_TIMER **)(v2 + 32));
  NotifyUserPresenceOnDesktopForDMAProtection(0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
  LockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
  MachinePolicy = CMachine::GetMachinePolicy(*(CMachine **)(v2 + 8), L"ForceApplicationDesktopSwitch", 0);
  v5 = 1;
  v6 = 0;
  hKey = 0LL;
  v29 = 0;
  if ( !(unsigned int)CUser::RegQueryDWORD(
                        *(HKEY **)(v2 + 32),
                        L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                        L"HideLogoffScripts",
                        1u,
                        (BYTE *)&v29) )
  {
    v5 = v29 != 0;
  }
  if ( !(unsigned int)CUser::RegQueryDWORD(
                        *(HKEY **)(v2 + 32),
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                        L"HideLogoffScripts",
                        1u,
                        (BYTE *)&v29) )
  {
    v5 = v29 != 0;
  }
  if ( !RegOpenKeyExW(
          *(HKEY *)(*(_QWORD *)(v2 + 32) + 232LL),
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Group Policy\\Scripts\\Logoff",
          0,
          0x20019u,
          &hKey) )
  {
    v6 = 1;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
    {
      RegCloseKey(hKey);
    }
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
  {
    RegCloseKey(hKey);
  }
  if ( !v6 || (v7 = 1, v5) )
  {
    v7 = 0;
  }
  if ( v7 || MachinePolicy == 1 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids);
    }
    CSession::AsyncSwitchDesktop(*(_QWORD *)(v2 + 16), 2, 0);
  }
  v8 = IsHiberboot(LogoffFlags);
  if ( (unsigned int)CUser::ImpersonateUser(*(CUser **)(v2 + 32), 0) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids);
    }
    v11 = 13;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      v11 = 13;
    }
    else
    {
      v11 = 13;
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids);
    }
    NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v2, 0, 0LL);
    v13 = InternalNotifyExecute((__int64)NotifyConfig, 13, 0LL, 0LL, 0LL, 0LL);
    if ( v13 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xEu,
          (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids,
          v13);
      }
    }
    CUser::StopImpersonating(v14);
  }
  if ( (LogoffFlags & 2) != 0 )
  {
    v15 = 8;
    v16 = 1008;
    if ( (LogoffFlags & 0x1000000) == 0 )
    {
      v16 = 1205;
    }
  }
  else if ( (LogoffFlags & 9) != 0 || v8 )
  {
    v16 = 1204;
    v15 = 7;
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
      1u,
      v9,
      v10);
    v21 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v18, v17, v19, v20);
    v16 = 7100;
    if ( !v21 )
    {
      v16 = 1003;
    }
    v15 = 5;
  }
  WlDisplayStatusByResourceId(v16, v15, 0x10u, *(_QWORD *)(v2 + 32));
  g_dwResolverWaitTime = 0;
  g_fResolverUserClicked = 0;
  g_fResolverShown = 0;
  g_fLogoffTimingDataRelevant = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids);
  }
  RecordBlackboxInfo(L"WluiGetShutdownResolverInfo", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v28, 0);
    ShutdownResolverInfo = WluiGetShutdownResolverInfo(
                             &g_fResolverShown,
                             &g_fResolverUserClicked,
                             &g_dwResolverWaitTime);
    v30 = ShutdownResolverInfo;
    CallWithHangTimeout::~CallWithHangTimeout(v28);
  }
  else
  {
    ShutdownResolverInfo = WluiGetShutdownResolverInfo(
                             &g_fResolverShown,
                             &g_fResolverUserClicked,
                             &g_dwResolverWaitTime);
    v30 = ShutdownResolverInfo;
  }
  RecordBlackboxInfo(L"WluiGetShutdownResolverInfo", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  v31 = 0;
  WinlogonProvider::WluiGetShutdownResolverInfo<int,int &,int &,unsigned long &,unsigned long &>(
    &v31,
    &g_fResolverShown,
    &g_fResolverUserClicked,
    (int *)&g_dwResolverWaitTime,
    &v30);
  v23 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids,
      ShutdownResolverInfo);
    v23 = WPP_GLOBAL_Control;
  }
  if ( ShutdownResolverInfo )
  {
    if ( v23 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v23 + 7) & 0x2000) != 0 && *((_BYTE *)v23 + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)v23 + 2),
        0x12u,
        (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids,
        ShutdownResolverInfo);
    }
  }
  else
  {
    g_fLogoffTimingDataRelevant = 1;
  }
  CSession::AsyncSwitchDesktop(*(_QWORD *)(v2 + 16), 0, g_FadeDelay);
  if ( IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v24 = UMgrInformFlags(0LL);
    if ( (v24 & 0x1FFF0000) == 0x70000 )
    {
      v24 = (unsigned __int16)v24;
    }
    if ( v24
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids,
        v24);
    }
  }
  if ( !(unsigned int)CUser::ImpersonateUser(*(CUser **)(v2 + 32), 0) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids);
    }
    ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)v2, 0x810014u);
    CUser::StopImpersonating(v25);
  }
  v26 = *(_QWORD *)(v2 + 16);
  if ( RtlGetActiveConsoleId() == *(_DWORD *)(v26 + 88) && v8 )
  {
    CSession::AsyncTurnOffMonitor(*(PTP_WORK **)(v2 + 16));
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 232LL) = 1;
  }
  if ( lpMem )
  {
    return (unsigned int)SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem, 0, **((_QWORD **)lpMem + 4), 0LL);
  }
  return v11;
}
