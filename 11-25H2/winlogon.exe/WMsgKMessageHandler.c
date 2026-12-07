/*
 * XREFs of ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ
 *     ?AsyncLogoffSupportIsLogoffInProgress@@YAHXZ
 *     ?HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ
 *     ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?WlInactivityTimeoutHandler_Welcome@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     ?WMsgDisplayOffHandler@@YAXH@Z
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     __security_check_cookie
 *     IsDwmpStartWinlogonMouseThreadPresent
 *     IsWinStationConnectAndLockDesktopPresent
 *     LaunchUmfdHostWithVirtualAccount
 *     memset_0
 *     SignalManagerSetSignal
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_llq
 *     WPP_SF_sd
 */

__int64 __fastcall WMsgKMessageHandler(unsigned int a1, unsigned int a2, struct _RPC_ASYNC_STATE *a3, int *a4)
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
  CUser *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  CUser *v22; // rcx
  unsigned __int16 v23; // dx
  PRTL_CRITICAL_SECTION *v24; // rcx
  CUser *v25; // rcx
  unsigned __int16 v26; // dx
  int v27; // r9d
  int v28; // eax
  int v29; // eax
  __int64 v30; // [rsp+20h] [rbp-E0h]
  __int64 v31; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v32[4]; // [rsp+30h] [rbp-D0h] BYREF
  int SessionProcess; // [rsp+34h] [rbp-CCh] BYREF
  __int128 v34; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v35; // [rsp+48h] [rbp-B8h]
  _DWORD v36[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v37[140]; // [rsp+60h] [rbp-A0h] BYREF

  v5 = a2;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_llq(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x35u, (__int64)a3, a1, a2, a3);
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
            (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids,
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
              (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
          }
LABEL_172:
          if ( (_DWORD)v5 )
          {
            CloseHandle((HANDLE)v5);
          }
          return 1LL;
        }
        v36[0] = 0;
        if ( !GetSystemMetrics(4096) )
        {
          goto LABEL_161;
        }
        if ( !IsWinStationConnectAndLockDesktopPresent() )
        {
          goto LABEL_161;
        }
        SessionProcess = 0;
        LODWORD(v30) = 4;
        if ( (unsigned __int8)WinStationQueryInformationW(
                                0LL,
                                0xFFFFFFFFLL,
                                39LL,
                                (__int64)v36,
                                v30,
                                (__int64)&SessionProcess) )
        {
          goto LABEL_161;
        }
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LODWORD(v31) = GetLastError();
          WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 2), v19, v20, v21, v31);
LABEL_161:
          v18 = WPP_GLOBAL_Control;
        }
        if ( v36[0] == 8 )
        {
          if ( v18 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v18 + 28) & 0x40) != 0 && *((_BYTE *)v18 + 25) >= 4u )
          {
            WPP_SF_d(
              *((_QWORD *)v18 + 2),
              0x49u,
              (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids,
              *((_DWORD *)qword_1400E3DA0 + 22));
          }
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
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x45u, (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
        }
        WlAccessibilityOnWin32KMessage((RTL_SRWLOCK **)&xGlobalContext, v5);
        return 1LL;
      case 0x403u:
      case 0x405u:
        return WMsgMessageHandler(a1, v5, a3, a4);
      case 0x404u:
        switch ( (_DWORD)v5 )
        {
          case 4:
            *(_QWORD *)&v34 = 0LL;
            v35 = 0LL;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x39u,
                (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
            }
            *((_QWORD *)&v34 + 1) = 0x200000000LL;
            if ( lpMem )
            {
              SignalManagerSetSignal(
                *(PRTL_CRITICAL_SECTION *)lpMem,
                0x2Cu,
                *(_QWORD *)(*((_QWORD *)lpMem + 4) + 352LL),
                &v34);
            }
            return 1LL;
          case 5:
            v34 = 0LL;
            v35 = 0LL;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x3Au,
                (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
            }
            WLEventWrite(&WLEvt_HotKeyLockDesktopInvoked_Info);
            DWORD2(v34) = 1;
            if ( lpMem )
            {
              SignalManagerSetSignal(
                *(PRTL_CRITICAL_SECTION *)lpMem,
                0xDu,
                *(_QWORD *)(*((_QWORD *)lpMem + 4) + 104LL),
                &v34);
            }
            return 1LL;
          case 0xF:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x3Bu,
                (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
            }
            CTraceCollector::HandleTraceCollectorHotKey(qword_1400E3DA8, &xGlobalContext);
            return 1LL;
          case 6:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x3Cu,
                (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
            }
            v17 = dword_1400E4508 == 0;
            *(_DWORD *)(xGlobalContext + 176LL) = -1;
            if ( !v17 )
            {
              goto LABEL_138;
            }
            break;
          case 7:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x3Du,
                (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
            }
            v17 = dword_1400E4508 == 0;
            *(_DWORD *)(xGlobalContext + 176LL) = -3;
            if ( !v17 )
            {
              goto LABEL_138;
            }
            break;
          case 8:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x3Eu,
                (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
            }
            v17 = dword_1400E4508 == 0;
            *(_DWORD *)(xGlobalContext + 176LL) = -4;
            if ( !v17 )
            {
              goto LABEL_138;
            }
            break;
          case 9:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x3Fu,
                (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
            }
            v17 = dword_1400E4508 == 0;
            *(_DWORD *)(xGlobalContext + 176LL) = -5;
            if ( !v17 )
            {
              goto LABEL_138;
            }
            break;
          case 0xB:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x40u,
                (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
            }
            v17 = dword_1400E4508 == 0;
            *(_DWORD *)(xGlobalContext + 176LL) = -7;
            if ( !v17 )
            {
              goto LABEL_138;
            }
            break;
          case 0:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x41u,
                (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
            }
            if ( (unsigned int)(*((_DWORD *)qword_1400E3DA0 + 37) - 1) > 2
              && (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
               || *((_DWORD *)qword_1400E3DA0 + 37) != 4) )
            {
              WlStateMachineSetSignal(3u, 0LL);
            }
            return 1LL;
          case 0xC:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x42u,
                (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
            }
            v17 = dword_1400E4508 == 0;
            *(_DWORD *)(xGlobalContext + 176LL) = -8;
            if ( !v17 )
            {
              goto LABEL_138;
            }
            break;
          case 0xD:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x43u,
                (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
            }
            v17 = dword_1400E4508 == 0;
            *(_DWORD *)(xGlobalContext + 176LL) = -9;
            if ( !v17 )
            {
LABEL_138:
              WlAccessibilityStartShortcutToolDuringSetup((RTL_SRWLOCK **)&xGlobalContext);
              return 1LL;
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
                (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
            }
            return 1LL;
        }
        if ( lpMem )
        {
          SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem, 9u, *(_QWORD *)(*((_QWORD *)lpMem + 4) + 72LL), 0LL);
        }
        return 1LL;
      case 0x407u:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Au, (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
        }
        UnlockWindowStation(*((_QWORD *)qword_1400E3DA0 + 12));
        LockWindowStation(*((_QWORD *)qword_1400E3DA0 + 12));
        WlAccessibilityOnDesktopSwitch((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 1);
        return 1LL;
      case 0x409u:
        LaunchUmfdHostWithVirtualAccount();
        return 1LL;
      case 0x40Au:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x4Bu,
            (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids,
            v5);
        }
        if ( (unsigned int)CSession::IsDwmRequiredInSession(qword_1400E3DA0) )
        {
          v24 = (PRTL_CRITICAL_SECTION *)lpMem;
          if ( lpMem )
          {
            DWORD2(v34) = 0;
            goto LABEL_197;
          }
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x4Du,
              (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
          }
          if ( IsDwmpStartWinlogonMouseThreadPresent() )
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
                (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids,
                SessionProcess);
            }
            WinlogonProvider::DwmpTerminateSessionProcess<long &>(&SessionProcess);
            WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
          }
        }
        else
        {
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v23 = 76;
            goto LABEL_183;
          }
        }
        return 1LL;
      case 0x40Bu:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x4Fu,
            (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids,
            v5);
        }
        if ( (unsigned int)CSession::IsDwmRequiredInSession(qword_1400E3DA0) )
        {
          v24 = (PRTL_CRITICAL_SECTION *)lpMem;
          if ( lpMem )
          {
            *((_QWORD *)&v34 + 1) = 1LL;
            goto LABEL_198;
          }
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x51u,
              (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
          }
          if ( IsDwmpStartWinlogonMouseThreadPresent() )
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
                (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids,
                SessionProcess);
            }
            goto LABEL_220;
          }
        }
        else
        {
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v23 = 80;
            goto LABEL_183;
          }
        }
        return 1LL;
      case 0x40Cu:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x53u,
            (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids,
            v5);
        }
        if ( (unsigned int)CSession::IsDwmRequiredInSession(qword_1400E3DA0) )
        {
          v24 = (PRTL_CRITICAL_SECTION *)lpMem;
          if ( lpMem )
          {
            DWORD2(v34) = 1;
            HIDWORD(v34) = v5;
            goto LABEL_198;
          }
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x55u,
              (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
          }
          if ( IsDwmpStartWinlogonMouseThreadPresent() )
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
                (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids,
                SessionProcess);
            }
            v32[0] = (_DWORD)v5 != 0;
            WinlogonProvider::DwmpCreateSessionProcess<bool,long &>(v32, &SessionProcess);
            WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
          }
        }
        else
        {
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v23 = 84;
            goto LABEL_183;
          }
        }
        return 1LL;
      case 0x40Du:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x57u,
            (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids,
            v5);
        }
        if ( (unsigned int)CSession::IsDwmRequiredInSession(qword_1400E3DA0) )
        {
          v24 = (PRTL_CRITICAL_SECTION *)lpMem;
          if ( lpMem )
          {
            *((_QWORD *)&v34 + 1) = 2LL;
            goto LABEL_198;
          }
          v25 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            v26 = 89;
            v27 = v5;
            goto LABEL_298;
          }
        }
        else
        {
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v23 = 88;
            goto LABEL_183;
          }
        }
        return 1LL;
      case 0x40Eu:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x5Bu,
            (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids,
            v5);
        }
        if ( (unsigned int)CSession::IsDwmRequiredInSession(qword_1400E3DA0) )
        {
          v24 = (PRTL_CRITICAL_SECTION *)lpMem;
          if ( lpMem )
          {
            DWORD2(v34) = 3;
LABEL_197:
            HIDWORD(v34) = 1;
LABEL_198:
            *(_QWORD *)&v34 = 0LL;
            v35 = 0LL;
            if ( v24 )
            {
              SignalManagerSetSignal(*v24, 0xBu, *(_QWORD *)&v24[4][2].LockCount, &v34);
            }
          }
          else
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x5Du,
                (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
            }
            if ( IsDwmpStartWinlogonMouseThreadPresent() )
            {
              WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
              v28 = DwmpTerminateSessionProcess(1LL);
              SessionProcess = v28;
              if ( v28 < 0
                && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x5Eu,
                  (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids,
                  v28);
              }
              WinlogonProvider::DwmpTerminateSessionProcess<long &>(&SessionProcess);
              WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
            }
            if ( IsDwmpStartWinlogonMouseThreadPresent() )
            {
              WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
              v29 = DwmpCreateSessionProcess(0LL);
              SessionProcess = v29;
              if ( v29 < 0
                && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x5Fu,
                  (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids,
                  v29);
              }
LABEL_220:
              v32[0] = 0;
              WinlogonProvider::DwmpCreateSessionProcess<bool,long &>(v32, &SessionProcess);
              WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
            }
          }
        }
        else
        {
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v23 = 92;
LABEL_183:
            WPP_SF_d(
              *((_QWORD *)v22 + 2),
              v23,
              (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids,
              *((_DWORD *)qword_1400E3DA0 + 22));
          }
        }
        return 1LL;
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
          (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids,
          v5);
      }
      if ( ((*((_DWORD *)qword_1400E3DA0 + 37) - 1) & 0xFFFFFFFD) == 0 )
      {
        return 1LL;
      }
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl);
      v9 = qword_1400E3DA0;
      if ( IsEnabled )
      {
        if ( *((_DWORD *)qword_1400E3DA0 + 37) == 4 )
        {
          return 1LL;
        }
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
            && qword_1400E3DB0 )
          {
            WMsgDisplayOffHandler((struct _WLSM_GLOBAL_CONTEXT *)1);
          }
          return 1LL;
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
      if ( !qword_1400E3DB0 )
      {
        WlInactivityTimeoutHandler_Welcome((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v5);
        return 1LL;
      }
      if ( *((_DWORD *)qword_1400E3DA0 + 105) )
      {
        WlInactivityTimeoutHandler_Locked((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v5);
        return 1LL;
      }
      if ( !*((_DWORD *)qword_1400E3DB0 + 131) )
      {
        WlInactivityTimeoutHandler_Logged_On((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v5);
        return 1LL;
      }
      v35 = 0LL;
      v34 = 0LL;
      memset_0(v37, 0, 0x224uLL);
      if ( v13 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v13 + 7) & 0x20000) != 0 && *((_BYTE *)v13 + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)v13 + 2), 0x41u, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
      }
      WlLoadInactivitySettings((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, (struct _INACTIVITY_SETTINGS *)v37);
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x42u,
          (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids,
          v37[0]);
        v14 = WPP_GLOBAL_Control;
      }
      if ( v37[0] < 2u )
      {
        v15 = 5;
        CSession::SwitchDesktop((__int64)qword_1400E3DA0, 2, 0LL, 0, 0);
      }
      else
      {
        if ( v37[0] == 2 || (unsigned int)(v37[0] - 3) < 2 )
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
            WPP_SF_d(*((_QWORD *)v14 + 2), 0x43u, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v37[0]);
            DWORD2(v34) = 5;
            goto LABEL_53;
          }
        }
        DWORD2(v34) = 5;
      }
LABEL_53:
      if ( lpMem )
      {
        SignalManagerSetSignal(
          *(PRTL_CRITICAL_SECTION *)lpMem,
          v15,
          *(_QWORD *)(*((_QWORD *)lpMem + 4) + 8LL * v15),
          &v34);
      }
      return 1LL;
    case 1u:
      return WMsgMessageHandler(a1, v5, a3, a4);
    case 0x100u:
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x46u, (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
      }
      *a4 = 0;
      break;
    default:
LABEL_294:
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        v26 = 96;
        v27 = a1;
LABEL_298:
        WPP_SF_d(*((_QWORD *)v25 + 2), v26, (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids, v27);
      }
      break;
  }
  return 1LL;
}
