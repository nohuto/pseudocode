/*
 * XREFs of ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14005DFC0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     LaunchUmfdHostWithVirtualAccount @ 0x140010DF0 (LaunchUmfdHostWithVirtualAccount.c)
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x14001200C (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     SignalManagerSetSignal @ 0x140016B10 (SignalManagerSetSignal.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14002BF10 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002CA60 (-WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140032E10 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140034040 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140038DA8 (-WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlInactivityTimeoutHandler_Welcome@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140038FFC (-WlInactivityTimeoutHandler_Welcome@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14003922C (-WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x140039570 (-WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?AsyncLogoffSupportIsLogoffInProgress@@YAHXZ @ 0x140040D98 (-AsyncLogoffSupportIsLogoffInProgress@@YAHXZ.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140044130 (-IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x140055C14 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z @ 0x140058390 (--$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14005F200 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     memset_0 @ 0x140066DC0 (memset_0.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140068D44 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x140069670 (IsDwmpStartWinlogonMouseThreadPresent.c)
 *     ?WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14006E354 (-WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14006F094 (-WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x140075780 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 *     WPP_SF_sd @ 0x1400919CC (WPP_SF_sd_ea_1400919CC.c)
 *     ?HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z @ 0x140093F78 (-HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z.c)
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z @ 0x1400981BC (--$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z.c)
 *     WPP_SF_llq @ 0x14009EA88 (WPP_SF_llq.c)
 */

int __fastcall WMsgKMessageHandler(unsigned int a1, unsigned int a2, struct _RPC_ASYNC_STATE *a3, int *a4)
{
  unsigned __int64 v5; // rbx
  char IsEnabled; // al
  CSession *v9; // rdi
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r9
  CUser *v13; // rdi
  CUser *v14; // rcx
  unsigned int v15; // ebx
  bool v17; // zf
  __int64 v18; // rdx
  __int64 v19; // rcx
  CUser *v20; // rcx
  char LastError; // al
  int v22; // edx
  int v23; // r8d
  int v24; // r9d
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  CUser *v28; // rcx
  unsigned __int16 v29; // dx
  PRTL_CRITICAL_SECTION *v30; // rcx
  CUser *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  CUser *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  CUser *v39; // rcx
  CUser *v40; // rcx
  unsigned __int16 v41; // dx
  int v42; // r9d
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // r9
  CUser *v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  int v51; // eax
  int v52; // eax
  _BYTE v53[4]; // [rsp+30h] [rbp-D0h] BYREF
  int SessionProcess; // [rsp+34h] [rbp-CCh] BYREF
  __int128 v55; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v56; // [rsp+48h] [rbp-B8h]
  _DWORD v57[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v58[140]; // [rsp+60h] [rbp-A0h] BYREF

  v5 = a2;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_llq(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, a3, a1, a2, a3);
  }
  *a4 = 0;
  if ( a1 > 0x400 )
  {
    switch ( a1 )
    {
      case 0x401u:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x48u,
            (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids,
            v5);
        }
        if ( (unsigned int)AsyncLogoffSupportIsLogoffInProgress() )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x4Au,
              (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
          }
LABEL_172:
          if ( (_DWORD)v5 )
            CloseHandle((HANDLE)v5);
          return 1;
        }
        v57[0] = 0;
        if ( !GetSystemMetrics(4096) )
          goto LABEL_161;
        if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v19, v18) )
          goto LABEL_161;
        SessionProcess = 0;
        if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 39LL, v57, 4, &SessionProcess) )
          goto LABEL_161;
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LastError = GetLastError();
          WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 2), v22, v23, v24, LastError);
LABEL_161:
          v20 = WPP_GLOBAL_Control;
        }
        if ( v57[0] == 8 )
        {
          if ( v20 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v20 + 28) & 0x40) != 0 && *((_BYTE *)v20 + 25) >= 4u )
            WPP_SF_d(
              *((_QWORD *)v20 + 2),
              0x49u,
              (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids,
              *((_DWORD *)qword_1400E4DC0 + 22));
        }
        else
        {
          RecordBlackboxInfo(L"ShellRestart", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
          WlStateMachineSetSignal(0xAu, 0LL);
        }
        goto LABEL_172;
      case 0x402u:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x45u, (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
        }
        WlAccessibilityOnWin32KMessage((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v5);
        return 1;
      case 0x403u:
      case 0x405u:
        return WMsgMessageHandler(a1, v5, a3, a4);
      case 0x404u:
        switch ( (_DWORD)v5 )
        {
          case 4:
            *(_QWORD *)&v55 = 0LL;
            v56 = 0LL;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x39u,
                (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
            }
            *((_QWORD *)&v55 + 1) = 0x200000000LL;
            if ( lpMem )
              SignalManagerSetSignal(
                *(PRTL_CRITICAL_SECTION *)lpMem,
                0x2Cu,
                *(_QWORD *)(*((_QWORD *)lpMem + 4) + 352LL),
                &v55);
            return 1;
          case 5:
            v55 = 0LL;
            v56 = 0LL;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x3Au,
                (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
            }
            WLEventWrite(&WLEvt_HotKeyLockDesktopInvoked_Info);
            DWORD2(v55) = 1;
            if ( lpMem )
              SignalManagerSetSignal(
                *(PRTL_CRITICAL_SECTION *)lpMem,
                0xDu,
                *(_QWORD *)(*((_QWORD *)lpMem + 4) + 104LL),
                &v55);
            return 1;
          case 0xF:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x3Bu,
                (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
            }
            CTraceCollector::HandleTraceCollectorHotKey(qword_1400E4DC8, &xGlobalContext);
            return 1;
          case 6:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x3Cu,
                (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
            }
            v17 = dword_1400E55B0 == 0;
            *(_DWORD *)(xGlobalContext + 176LL) = -1;
            if ( !v17 )
              goto LABEL_138;
            break;
          case 7:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x3Du,
                (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
            }
            v17 = dword_1400E55B0 == 0;
            *(_DWORD *)(xGlobalContext + 176LL) = -3;
            if ( !v17 )
              goto LABEL_138;
            break;
          case 8:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x3Eu,
                (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
            }
            v17 = dword_1400E55B0 == 0;
            *(_DWORD *)(xGlobalContext + 176LL) = -4;
            if ( !v17 )
              goto LABEL_138;
            break;
          case 9:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x3Fu,
                (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
            }
            v17 = dword_1400E55B0 == 0;
            *(_DWORD *)(xGlobalContext + 176LL) = -5;
            if ( !v17 )
              goto LABEL_138;
            break;
          case 0xB:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x40u,
                (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
            }
            v17 = dword_1400E55B0 == 0;
            *(_DWORD *)(xGlobalContext + 176LL) = -7;
            if ( !v17 )
              goto LABEL_138;
            break;
          case 0:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x41u,
                (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
            }
            if ( (unsigned int)(*((_DWORD *)qword_1400E4DC0 + 37) - 1) > 2
              && (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
               || *((_DWORD *)qword_1400E4DC0 + 37) != 4) )
            {
              WlStateMachineSetSignal(3u, 0LL);
            }
            return 1;
          case 0xC:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x42u,
                (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
            }
            v17 = dword_1400E55B0 == 0;
            *(_DWORD *)(xGlobalContext + 176LL) = -8;
            if ( !v17 )
              goto LABEL_138;
            break;
          case 0xD:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x43u,
                (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
            }
            v17 = dword_1400E55B0 == 0;
            *(_DWORD *)(xGlobalContext + 176LL) = -9;
            if ( !v17 )
            {
LABEL_138:
              WlAccessibilityStartShortcutToolDuringSetup((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
              return 1;
            }
            break;
          default:
            if ( (_DWORD)v5 == 14
              && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x44u,
                (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
            }
            return 1;
        }
        if ( lpMem )
          SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem, 9u, *(_QWORD *)(*((_QWORD *)lpMem + 4) + 72LL), 0LL);
        return 1;
      case 0x407u:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Au, (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
        }
        UnlockWindowStation(*((_QWORD *)qword_1400E4DC0 + 12));
        LockWindowStation(*((_QWORD *)qword_1400E4DC0 + 12));
        WlAccessibilityOnDesktopSwitch((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 1);
        return 1;
      case 0x409u:
        LaunchUmfdHostWithVirtualAccount();
        return 1;
      case 0x40Au:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x4Bu,
            (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids,
            v5);
        }
        if ( (unsigned int)CSession::IsDwmRequiredInSession(qword_1400E4DC0) )
        {
          v30 = (PRTL_CRITICAL_SECTION *)lpMem;
          if ( lpMem )
          {
            DWORD2(v55) = 0;
            goto LABEL_197;
          }
          v31 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x4Du,
              (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
          }
          if ( (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent(v31, v25, v26, v27) )
          {
            WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
            RecordBlackboxInfo(L"DwmpTerminateSessionProcess", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
            SessionProcess = DwmpTerminateSessionProcess(1LL);
            RecordBlackboxInfo(L"DwmpTerminateSessionProcess", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
            if ( SessionProcess < 0
              && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x4Eu,
                (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids,
                SessionProcess);
            }
            WinlogonProvider::DwmpTerminateSessionProcess<long &>(&SessionProcess);
            WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
          }
        }
        else
        {
          v28 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v29 = 76;
            goto LABEL_183;
          }
        }
        return 1;
      case 0x40Bu:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x4Fu,
            (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids,
            v5);
        }
        if ( (unsigned int)CSession::IsDwmRequiredInSession(qword_1400E4DC0) )
        {
          v30 = (PRTL_CRITICAL_SECTION *)lpMem;
          if ( lpMem )
          {
            *((_QWORD *)&v55 + 1) = 1LL;
            goto LABEL_198;
          }
          v35 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x51u,
              (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
          }
          if ( (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent(v35, v32, v33, v34) )
          {
            WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
            RecordBlackboxInfo(L"DwmpCreateSessionProcess", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
            SessionProcess = DwmpCreateSessionProcess(0LL);
            RecordBlackboxInfo(L"DwmpCreateSessionProcess", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
            if ( SessionProcess < 0
              && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x52u,
                (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids,
                SessionProcess);
            }
            goto LABEL_220;
          }
        }
        else
        {
          v28 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v29 = 80;
            goto LABEL_183;
          }
        }
        return 1;
      case 0x40Cu:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x53u,
            (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids,
            v5);
        }
        if ( (unsigned int)CSession::IsDwmRequiredInSession(qword_1400E4DC0) )
        {
          v30 = (PRTL_CRITICAL_SECTION *)lpMem;
          if ( lpMem )
          {
            DWORD2(v55) = 1;
            HIDWORD(v55) = v5;
            goto LABEL_198;
          }
          v39 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x55u,
              (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
          }
          if ( (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent(v39, v36, v37, v38) )
          {
            WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
            RecordBlackboxInfo(L"DwmpCreateSessionProcess", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
            SessionProcess = DwmpCreateSessionProcess((unsigned int)v5);
            RecordBlackboxInfo(L"DwmpCreateSessionProcess", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
            if ( SessionProcess < 0
              && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x56u,
                (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids,
                SessionProcess);
            }
            v53[0] = (_DWORD)v5 != 0;
            WinlogonProvider::DwmpCreateSessionProcess<bool,long &>(v53, &SessionProcess);
            WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
          }
        }
        else
        {
          v28 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v29 = 84;
            goto LABEL_183;
          }
        }
        return 1;
      case 0x40Du:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x57u,
            (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids,
            v5);
        }
        if ( (unsigned int)CSession::IsDwmRequiredInSession(qword_1400E4DC0) )
        {
          v30 = (PRTL_CRITICAL_SECTION *)lpMem;
          if ( lpMem )
          {
            *((_QWORD *)&v55 + 1) = 2LL;
            goto LABEL_198;
          }
          v40 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            v41 = 89;
            v42 = v5;
            goto LABEL_298;
          }
        }
        else
        {
          v28 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v29 = 88;
            goto LABEL_183;
          }
        }
        return 1;
      case 0x40Eu:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x5Bu,
            (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids,
            v5);
        }
        if ( (unsigned int)CSession::IsDwmRequiredInSession(qword_1400E4DC0) )
        {
          v30 = (PRTL_CRITICAL_SECTION *)lpMem;
          if ( lpMem )
          {
            DWORD2(v55) = 3;
LABEL_197:
            HIDWORD(v55) = 1;
LABEL_198:
            *(_QWORD *)&v55 = 0LL;
            v56 = 0LL;
            if ( v30 )
              SignalManagerSetSignal(*v30, 0xBu, *(_QWORD *)&v30[4][2].LockCount, &v55);
          }
          else
          {
            v46 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x5Du,
                (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
            }
            if ( (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent(v46, v43, v44, v45) )
            {
              WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
              v51 = DwmpTerminateSessionProcess(1LL);
              SessionProcess = v51;
              if ( v51 < 0
                && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x5Eu,
                  (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids,
                  v51);
              }
              WinlogonProvider::DwmpTerminateSessionProcess<long &>(&SessionProcess);
              WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
            }
            if ( (unsigned __int8)IsDwmpStartWinlogonMouseThreadPresent(v48, v47, v49, v50) )
            {
              WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
              v52 = DwmpCreateSessionProcess(0LL);
              SessionProcess = v52;
              if ( v52 < 0
                && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x5Fu,
                  (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids,
                  v52);
              }
LABEL_220:
              v53[0] = 0;
              WinlogonProvider::DwmpCreateSessionProcess<bool,long &>(v53, &SessionProcess);
              WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
            }
          }
        }
        else
        {
          v28 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v29 = 92;
LABEL_183:
            WPP_SF_d(
              *((_QWORD *)v28 + 2),
              v29,
              (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids,
              *((_DWORD *)qword_1400E4DC0 + 22));
          }
        }
        return 1;
      default:
        goto LABEL_294;
    }
  }
  switch ( a1 )
  {
    case 0x400u:
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x47u,
          (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids,
          v5);
      }
      if ( ((*((_DWORD *)qword_1400E4DC0 + 37) - 1) & 0xFFFFFFFD) == 0 )
        return 1;
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl);
      v9 = qword_1400E4DC0;
      if ( IsEnabled )
      {
        if ( *((_DWORD *)qword_1400E4DC0 + 37) == 4 )
          return 1;
      }
      if ( RtlGetActiveConsoleId() == *((_DWORD *)v9 + 22) )
      {
        if ( (_DWORD)v5 == 3 )
        {
          if ( !(unsigned int)IsLockScreenSlideshowAutoLockDisabled(
                                (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext,
                                v10,
                                v11,
                                v12)
            && qword_1400E4DD0 )
          {
            WMsgDisplayOffHandler((struct _WLSM_GLOBAL_CONTEXT *)1);
          }
          return 1;
        }
      }
      else
      {
        LODWORD(v5) = 2;
      }
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x44u, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
        v13 = WPP_GLOBAL_Control;
      }
      if ( !qword_1400E4DD0 )
      {
        WlInactivityTimeoutHandler_Welcome((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v5);
        return 1;
      }
      if ( *((_DWORD *)qword_1400E4DC0 + 105) )
      {
        WlInactivityTimeoutHandler_Locked((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v5);
        return 1;
      }
      if ( !*((_DWORD *)qword_1400E4DD0 + 131) )
      {
        WlInactivityTimeoutHandler_Logged_On((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v5);
        return 1;
      }
      v56 = 0LL;
      v55 = 0LL;
      memset_0(v58, 0, 0x224uLL);
      if ( v13 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v13 + 7) & 0x20000) != 0 && *((_BYTE *)v13 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v13 + 2), 0x41u, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
      WlLoadInactivitySettings((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, (struct _INACTIVITY_SETTINGS *)v58);
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x42u,
          (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids,
          v58[0]);
        v14 = WPP_GLOBAL_Control;
      }
      if ( v58[0] < 2u )
      {
        v15 = 5;
        CSession::SwitchDesktop((__int64)qword_1400E4DC0, 2, 0LL, 0, 0);
      }
      else
      {
        if ( v58[0] == 2 || (unsigned int)(v58[0] - 3) < 2 )
        {
          v15 = 12;
        }
        else
        {
          v15 = 12;
          if ( v14 != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v14 + 7) & 0x20000) != 0
            && *((_BYTE *)v14 + 25) >= 2u )
          {
            WPP_SF_d(*((_QWORD *)v14 + 2), 0x43u, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v58[0]);
            DWORD2(v55) = 5;
            goto LABEL_53;
          }
        }
        DWORD2(v55) = 5;
      }
LABEL_53:
      if ( lpMem )
        SignalManagerSetSignal(
          *(PRTL_CRITICAL_SECTION *)lpMem,
          v15,
          *(_QWORD *)(*((_QWORD *)lpMem + 4) + 8LL * v15),
          &v55);
      return 1;
    case 1u:
      return WMsgMessageHandler(a1, v5, a3, a4);
    case 0x100u:
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x46u, (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
      }
      *a4 = 0;
      break;
    default:
LABEL_294:
      v40 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        v41 = 96;
        v42 = a1;
LABEL_298:
        WPP_SF_d(*((_QWORD *)v40 + 2), v41, (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids, v42);
      }
      break;
  }
  return 1;
}
