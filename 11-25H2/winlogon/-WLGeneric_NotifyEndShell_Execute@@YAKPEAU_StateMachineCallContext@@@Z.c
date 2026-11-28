/*
 * XREFs of ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B2E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x1400148E0 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     SignalManagerSetSignal @ 0x140016B10 (SignalManagerSetSignal.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14002EB10 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ @ 0x140030434 (-IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1400304B4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140032470 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140033E90 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140034098 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140034C70 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140038788 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14003DC20 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003F51C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?GetLogoffFlags@CGlobalStore@@QEAAKXZ @ 0x140040190 (-GetLogoffFlags@CGlobalStore@@QEAAKXZ.c)
 *     ?AsyncTurnOffMonitor@CSession@@QEAAXXZ @ 0x1400404FC (-AsyncTurnOffMonitor@CSession@@QEAAXXZ.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x14004140C (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041960 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z @ 0x14004AA48 (--$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x14005DE70 (-IsHiberboot@@YAHK@Z.c)
 *     ?LogoffCleanup@CUser@@QEAAXXZ @ 0x140063FFC (-LogoffCleanup@CUser@@QEAAXXZ.c)
 *     WluiGetShutdownResolverInfo @ 0x140064068 (WluiGetShutdownResolverInfo.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140068D70 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x140070854 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x140070C40 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x140070E64 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x1400735A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_1400735A8.c)
 */

__int64 __fastcall WLGeneric_NotifyEndShell_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rdi
  unsigned int LogoffFlags; // r14d
  int MachinePolicy; // r15d
  BOOL v5; // ebx
  int v6; // esi
  int v7; // eax
  int v8; // r15d
  char v9; // r8
  __int64 v10; // r9
  unsigned int v11; // esi
  void *NotifyConfig; // rax
  int v13; // eax
  CUser *v14; // rcx
  unsigned int v15; // edx
  unsigned __int16 v16; // cx
  __int64 v17; // rdx
  CloudPCHelpers *v18; // rcx
  char v19; // al
  int ShutdownResolverInfo; // ebx
  CUser *v21; // rcx
  int v22; // r9d
  CUser *v23; // rcx
  __int64 v24; // rbx
  _BYTE v26[96]; // [rsp+38h] [rbp-60h] BYREF
  unsigned int v27; // [rsp+A0h] [rbp+8h] BYREF
  int v28; // [rsp+A8h] [rbp+10h] BYREF
  int v29; // [rsp+B0h] [rbp+18h] BYREF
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
  CUser::LogoffCleanup(*(CUser **)(v2 + 32));
  NotifyUserPresenceOnDesktopForDMAProtection(0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
  LockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
  MachinePolicy = CMachine::GetMachinePolicy(*(CMachine **)(v2 + 8), (const WCHAR *)L"ForceApplicationDesktopSwitch", 0);
  v5 = 1;
  v6 = 0;
  hKey = 0LL;
  v27 = 0;
  if ( !(unsigned int)CUser::RegQueryDWORD(
                        *(HKEY **)(v2 + 32),
                        L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                        (const WCHAR *)L"HideLogoffScripts",
                        1u,
                        (BYTE *)&v27) )
    v5 = v27 != 0;
  if ( !(unsigned int)CUser::RegQueryDWORD(
                        *(HKEY **)(v2 + 32),
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                        (const WCHAR *)L"HideLogoffScripts",
                        1u,
                        (BYTE *)&v27) )
    v5 = v27 != 0;
  if ( !RegOpenKeyExW(
          *(HKEY *)(*(_QWORD *)(v2 + 32) + 232LL),
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Group Policy\\Scripts\\Logoff",
          0,
          0x20019u,
          &hKey) )
  {
    v6 = 1;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
      RegCloseKey(hKey);
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
    RegCloseKey(hKey);
  if ( !v6 || (v7 = 1, v5) )
    v7 = 0;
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
      v16 = 1205;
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
    v19 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v18, v17);
    v16 = 7100;
    if ( !v19 )
      v16 = 1003;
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
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v26, 0LL);
    ShutdownResolverInfo = WluiGetShutdownResolverInfo(
                             &g_fResolverShown,
                             &g_fResolverUserClicked,
                             &g_dwResolverWaitTime);
    v28 = ShutdownResolverInfo;
    CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v26);
  }
  else
  {
    ShutdownResolverInfo = WluiGetShutdownResolverInfo(
                             &g_fResolverShown,
                             &g_fResolverUserClicked,
                             &g_dwResolverWaitTime);
    v28 = ShutdownResolverInfo;
  }
  RecordBlackboxInfo(L"WluiGetShutdownResolverInfo", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  v29 = 0;
  WinlogonProvider::WluiGetShutdownResolverInfo<int,int &,int &,unsigned long &,unsigned long &>(
    &v29,
    &g_fResolverShown,
    &g_fResolverUserClicked,
    (int *)&g_dwResolverWaitTime,
    &v28);
  v21 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids,
      ShutdownResolverInfo);
    v21 = WPP_GLOBAL_Control;
  }
  if ( ShutdownResolverInfo )
  {
    if ( v21 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v21 + 7) & 0x2000) != 0 && *((_BYTE *)v21 + 25) >= 2u )
      WPP_SF_d(
        *((_QWORD *)v21 + 2),
        0x12u,
        (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids,
        ShutdownResolverInfo);
  }
  else
  {
    g_fLogoffTimingDataRelevant = 1;
  }
  CSession::AsyncSwitchDesktop(*(_QWORD *)(v2 + 16), 0, g_FadeDelay);
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v22 = UMgrInformFlags(0LL);
    if ( (v22 & 0x1FFF0000) == 0x70000 )
      v22 = (unsigned __int16)v22;
    if ( v22
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        (__int64)&WPP_c1a5aab295fa3307cb4599d12b9f982b_Traceguids,
        v22);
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
    CUser::StopImpersonating(v23);
  }
  v24 = *(_QWORD *)(v2 + 16);
  if ( RtlGetActiveConsoleId() == *(_DWORD *)(v24 + 88) && v8 )
  {
    CSession::AsyncTurnOffMonitor(*(PTP_WORK **)(v2 + 16));
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 232LL) = 1;
  }
  if ( lpMem )
    return (unsigned int)SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem, 0, **((_QWORD **)lpMem + 4), 0LL);
  return v11;
}
