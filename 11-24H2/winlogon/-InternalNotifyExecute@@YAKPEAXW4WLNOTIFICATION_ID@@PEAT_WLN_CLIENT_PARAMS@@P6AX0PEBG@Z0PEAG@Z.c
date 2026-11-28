/*
 * XREFs of ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400416C0
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140032E40 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     NotifyExecute @ 0x140041544 (NotifyExecute.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140041574 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140046A10 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140047F50 (-WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140048270 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004A920 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B060 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14004FB20 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140052470 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140058C00 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400590F0 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079280 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400796F0 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400844E0 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400848B0 (-WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x140011B80 (WPP_SF_S.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400121D4 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x1400281C0 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     NotifyReportEvent @ 0x140028D64 (NotifyReportEvent.c)
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140029CF0 (-GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ??$SubscriberNotificationComplete@AEAY0BAB@GAEBQEBGAEAI@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEBQEBGAEAI@Z @ 0x14002CFA0 (--$SubscriberNotificationComplete@AEAY0BAB@GAEBQEBGAEAI@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEB.c)
 *     ??$SubscriberNotificationStarted@AEAY0BAB@GAEBQEBG@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEBQEBG@Z @ 0x14002D380 (--$SubscriberNotificationStarted@AEAY0BAB@GAEBQEBG@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEBQEBG@.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x14002D97C (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z @ 0x140030B50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140034C70 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?ResetHungSubscriberWarning@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@@Z @ 0x140036B30 (-ResetHungSubscriberWarning@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KKPEBG@Z @ 0x14003BA60 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KKPEBG@Z.c)
 *     ?Stop@Timer@@QEAA_KXZ @ 0x14003BB94 (-Stop@Timer@@QEAA_KXZ.c)
 *     ?FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x14003DA90 (-FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x14005FC70 (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 *     WPP_SF_dd @ 0x140064910 (WPP_SF_dd.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     memset_0 @ 0x140066DC0 (memset_0.c)
 *     WPP_SF_SS @ 0x1400759DC (WPP_SF_SS_ea_1400759DC.c)
 *     ?ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAGK@Z @ 0x1400A17C8 (-ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPON.c)
 *     ?LogConnectToSubscriberFailure@@YAXKW4WLNOTIFICATION_ID@@PEAG@Z @ 0x1400A1BCC (-LogConnectToSubscriberFailure@@YAXKW4WLNOTIFICATION_ID@@PEAG@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z @ 0x1400A1E18 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonNotifySubscriberRefactor@@@details@wil@@QEAA_NXZ @ 0x1400A2088 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonNotifySubscr_ea_1400A2088.c)
 *     WPP_SF_SSl @ 0x1400A2114 (WPP_SF_SSl.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B2010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall InternalNotifyExecute(
        __int64 a1,
        int a2,
        __int64 a3,
        void (__fastcall *a4)(_QWORD, unsigned __int16 *),
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // r13
  DWORD v8; // r14d
  int v9; // edi
  struct _NOTIFICATION_COMPONENT **v10; // r12
  DWORD v11; // ecx
  DWORD v12; // esi
  __int64 v13; // r8
  const wchar_t *v14; // rdx
  __int64 v15; // rdx
  struct _NOTIFICATION_CLIENT_DEF *v16; // rcx
  unsigned int v17; // r9d
  void (__fastcall *v18)(_QWORD, unsigned __int16 *); // rsi
  int v19; // esi
  const struct _EVENT_DESCRIPTOR *v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r9
  CUser *v24; // rcx
  __int64 v25; // r9
  unsigned __int16 v26; // dx
  int v27; // r12d
  int v28; // esi
  _TP_TIMER *v29; // rcx
  __int64 v30; // r8
  DWORD LastError; // eax
  const struct _EVENT_DESCRIPTOR *v32; // rcx
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  bool v36; // zf
  unsigned int v37; // r9d
  __int64 v38; // r9
  __int64 v39; // r9
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // edx
  int v44; // esi
  CUser *v45; // rcx
  unsigned int v46; // ebx
  unsigned int v48; // [rsp+30h] [rbp-308h] BYREF
  int v49; // [rsp+34h] [rbp-304h] BYREF
  unsigned int v50; // [rsp+38h] [rbp-300h] BYREF
  BYTE Data[4]; // [rsp+3Ch] [rbp-2FCh] BYREF
  DWORD Type; // [rsp+40h] [rbp-2F8h] BYREF
  DWORD cbData; // [rsp+44h] [rbp-2F4h] BYREF
  int v54; // [rsp+48h] [rbp-2F0h]
  int v55; // [rsp+4Ch] [rbp-2ECh]
  DWORD v56; // [rsp+50h] [rbp-2E8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-2E0h] BYREF
  int v58; // [rsp+60h] [rbp-2D8h]
  DWORD v59; // [rsp+64h] [rbp-2D4h]
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-2D0h] BYREF
  __int64 v61; // [rsp+70h] [rbp-2C8h]
  LARGE_INTEGER DueTime; // [rsp+78h] [rbp-2C0h] BYREF
  void (__fastcall *v63)(_QWORD, unsigned __int16 *); // [rsp+80h] [rbp-2B8h]
  __int64 v64; // [rsp+88h] [rbp-2B0h]
  _OSVERSIONINFOW VersionInformation; // [rsp+90h] [rbp-2A8h] BYREF
  char v66; // [rsp+1AAh] [rbp-18Eh]
  __int128 v67; // [rsp+1B0h] [rbp-188h] BYREF
  __int128 v68; // [rsp+1C0h] [rbp-178h]
  __int128 v69; // [rsp+1D0h] [rbp-168h]
  _QWORD v70[2]; // [rsp+1E0h] [rbp-158h] BYREF
  unsigned __int16 v71[128]; // [rsp+1F0h] [rbp-148h] BYREF

  v63 = a4;
  v70[0] = a3;
  v6 = a2;
  v64 = a6;
  v8 = 0;
  v48 = 0;
  v50 = 0;
  v49 = 1;
  v55 = (a2 & 0xFFFFFFFD) == 0;
  if ( !a1 || *(_DWORD *)a1 != 88 || (unsigned int)a2 >= *(_DWORD *)(a1 + 16) )
    return 160LL;
  _mm_lfence();
  WLEventWrite(&WLEvt_NotifyExecute_Start, a2);
  if ( (!(_DWORD)v6 || (unsigned int)(v6 - 2) <= 1) && !dword_1400E5AE8 )
  {
    hKey = 0LL;
    memset_0(&VersionInformation, 0, 0x11CuLL);
    cbData = 0;
    *(_DWORD *)Data = 0;
    Type = 0;
    dword_1400E5AE8 = 64;
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( GetVersionExW(&VersionInformation) && v66 == 1 )
    {
      v9 = 16;
      dword_1400E5AE8 = 16;
    }
    else
    {
      v9 = 16;
    }
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", 0, 1u, &hKey) )
    {
      cbData = 4;
      if ( !RegQueryValueExW(hKey, L"UIVerbosityLevel", 0LL, &Type, Data, &cbData) )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x4Fu,
            (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
            *(int *)Data);
        }
        dword_1400E5AE8 = *(_DWORD *)Data;
      }
      RegCloseKey(hKey);
    }
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
            0,
            1u,
            &hKey) )
    {
      cbData = 4;
      if ( !RegQueryValueExW(hKey, L"VerboseStatus", 0LL, &Type, Data, &cbData) )
      {
        if ( *(_DWORD *)Data )
          v9 = 64;
        dword_1400E5AE8 = v9;
      }
      RegCloseKey(hKey);
    }
  }
  *(_DWORD *)(a1 + 48) = v6;
  *(_QWORD *)(a1 + 56) = 0LL;
  v10 = (struct _NOTIFICATION_COMPONENT **)(a1 + 64);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = -1;
  Type = 0;
  v59 = 0;
  v11 = 0;
  v12 = 0;
LABEL_26:
  if ( v11 >= *(_DWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6) )
  {
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      v46 = v50;
    }
    else
    {
      v46 = v50;
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Eu,
        (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
        v50);
    }
    v48 = v46;
    goto LABEL_143;
  }
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  SystemTimeAsFileTime = 0LL;
  v61 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  DWORD2(v67) = v6;
  LODWORD(v67) = 1;
  v13 = *(_QWORD *)(a1 + 24);
  v14 = *(const wchar_t **)(*(_QWORD *)(v13 + 16 * v6 + 8) + 8LL * v12);
  if ( !v14 || !*v14 )
    v14 = L"(null)";
  *((_QWORD *)&v68 + 1) = v14;
  LODWORD(v68) = 2;
  WLEventWrite(
    &WLEvt_NotifySubscriber_Start,
    v6,
    *(const unsigned __int16 **)(*(_QWORD *)(v13 + 16 * v6 + 8) + 8LL * v8));
  v15 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(*(_QWORD *)(v15 + 16 * v6 + 8) + 8LL * v8);
  *(_DWORD *)(a1 + 72) = -1;
  GetSubscriberDisplayName(
    (struct _NOTIFICATION_CLIENT_DEF *)a1,
    *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(v15 + 16 * v6 + 8) + 8LL * v8));
  v18 = v63;
  if ( v63 && (unsigned int)dword_1400E5AE8 >= 0x20 )
  {
    ConstructInitialMessageForSubscriber(
      v16,
      *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8),
      v71,
      v17);
    v18(0LL, v71);
  }
  v19 = v55;
  v48 = ConnectToSubscriber(
          (struct _NOTIFICATION_CLIENT_DEF *)a1,
          *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8),
          v55,
          &v50,
          &v49,
          v10);
  *(_DWORD *)(a1 + 72) = v48;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonNotifySubscriberRefactor>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonNotifySubscriberRefactor>::GetImpl'::`2'::impl) )
  {
    if ( v48 )
    {
      WLEventWrite(
        v20,
        v6,
        v48,
        *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8));
      WLEventWrite(
        &WLEvt_NotifySubscriber_Stop,
        v6,
        *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8));
      Timer::Stop(&SystemTimeAsFileTime);
      DWORD2(v69) = Timer::ElapsedULONG((Timer *)&SystemTimeAsFileTime);
      LODWORD(v69) = 1;
      WinSqmAddToStream(0LL, 6416LL, 3LL, &v67);
      v39 = *(_QWORD *)(a1 + 24);
      *v10 = *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(v39 + 16 * v6 + 8) + 8LL * v8);
      if ( v49 )
        goto LABEL_136;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x56u,
          (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
          *(const char **)(*(_QWORD *)(v39 + 16 * v6 + 8) + 8LL * v8));
      }
      goto LABEL_143;
    }
    goto LABEL_49;
  }
  if ( !v48 )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_49;
    }
    v25 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8);
    v26 = 81;
    goto LABEL_48;
  }
  v21 = v48 - 1702;
  if ( (unsigned int)v21 > 0x33 || (v22 = 0x8000003108001LL, !_bittest64(&v22, v21)) )
  {
    LogConnectToSubscriberFailure(
      v48,
      (unsigned int)v6,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8));
    Timer::Stop(&SystemTimeAsFileTime);
    DWORD2(v69) = Timer::ElapsedULONG((Timer *)&SystemTimeAsFileTime);
    LODWORD(v69) = 1;
    WinSqmAddToStream(0LL, 6416LL, 3LL, &v67);
    v23 = *(_QWORD *)(a1 + 24);
    *v10 = *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(v23 + 16 * v6 + 8) + 8LL * v8);
    if ( !v49 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x50u,
          (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
          *(const char **)(*(_QWORD *)(v23 + 16 * v6 + 8) + 8LL * v8));
      }
      goto LABEL_143;
    }
    goto LABEL_136;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x52u,
      (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
      *(const char **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8));
  }
  FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8));
  v37 = ConnectToSubscriber(
          (struct _NOTIFICATION_CLIENT_DEF *)a1,
          *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8),
          v19,
          &v50,
          &v49,
          v10);
  v48 = v37;
  *(_DWORD *)(a1 + 72) = v37;
  if ( !v37 )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_49;
    }
    v25 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8);
    v26 = 83;
LABEL_48:
    WPP_SF_S(
      *((_QWORD *)v24 + 2),
      v26,
      (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
      *(const char **)(v25 + 8LL * v8));
LABEL_49:
    v27 = 0;
    v58 = 0;
    while ( 1 )
    {
      v71[0] = 0;
      v28 = 0;
      v54 = 0;
      *(_DWORD *)(a1 + 76) = 0;
      v29 = *(_TP_TIMER **)(a1 + 80);
      if ( v29 )
      {
        DueTime.QuadPart = -600000000LL;
        TpSetTimer(v29, &DueTime, 0, 0);
      }
      v30 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8);
      if ( !(unsigned __int8)WinStationSetLastWinlogonNotification(
                               (unsigned int)v6,
                               v30 + 34,
                               *(unsigned int *)(v30 + 596)) )
      {
        LastError = GetLastError();
        MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsm.dll", LastError, 0);
      }
      WinlogonNotifyProvider::SubscriberNotificationStarted<unsigned short (&)[257],unsigned short const * const &>(
        (const BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8) + 34LL),
        (const BYTE **)&(&off_1400B30D0)[*(int *)(a1 + 48)]);
      v48 = CallNotificationSubscriber(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8),
              (unsigned int)v6,
              v70[0],
              v71,
              v64);
      ResetHungSubscriberWarning((struct _NOTIFICATION_CLIENT_DEF *)a1);
      v56 = 60000 - *(_DWORD *)(a1 + 76) + GetTickCount();
      WinlogonNotifyProvider::SubscriberNotificationComplete<unsigned short (&)[257],unsigned short const * const &,unsigned int &>(
        (const BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8) + 34LL),
        (const BYTE **)&(&off_1400B30D0)[*(int *)(a1 + 48)],
        &v56);
      v33 = v48;
      *(_DWORD *)(a1 + 72) = v48;
      if ( v33 > 0x6BA )
        break;
      if ( v33 == 1722 )
        goto LABEL_98;
      if ( !v33 )
        goto LABEL_114;
      v34 = v33 - 997;
      if ( v34 )
      {
        v35 = v34 - 705;
        if ( !v35 )
          goto LABEL_98;
        v36 = v35 == 15;
LABEL_96:
        if ( v36 )
          goto LABEL_98;
        v49 = 0;
LABEL_114:
        if ( !v28 )
        {
          DWORD2(v69) = Timer::ElapsedULONG((Timer *)&SystemTimeAsFileTime);
          LODWORD(v69) = 1;
          WinSqmAddToStream(0LL, 6416LL, 3LL, &v67);
          WLEventWrite(
            &WLEvt_NotifySubscriber_Stop,
            v6,
            *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8));
          if ( v48 )
          {
            v43 = -2147477644;
            v44 = v55;
            if ( !v55 )
              v43 = -2147477647;
            NotifyReportEvent(2u, v43, 4u, &v48, 1u);
            FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8)
                                                              + 8LL * v8));
            if ( v44 && !v49 )
            {
              v45 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_SSl(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  91,
                  (unsigned int)&off_1400B30D0,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8),
                  (__int64)(&off_1400B30D0)[v6],
                  v48);
                v45 = WPP_GLOBAL_Control;
              }
              if ( !v50 || v50 == 1753 )
              {
                if ( v45 != (CUser *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)v45 + 28) & 1) != 0
                  && *((_BYTE *)v45 + 25) >= 4u )
                {
                  WPP_SF_dd(*((_QWORD *)v45 + 2), 92LL, &WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids, v50);
                }
                v50 = v48;
                *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
              }
              goto LABEL_143;
            }
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_SSl(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                93,
                (unsigned int)&off_1400B30D0,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8),
                (__int64)(&off_1400B30D0)[v6],
                v48);
            }
          }
          v10 = (struct _NOTIFICATION_COMPONENT **)(a1 + 64);
LABEL_136:
          v8 = ++Type;
          v11 = Type;
          v59 = Type;
          v12 = Type;
          goto LABEL_26;
        }
      }
      else
      {
        WLEventWrite(
          v32,
          v6,
          *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8),
          v71);
        if ( v71[0] )
          v63(0LL, v71);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            87,
            (unsigned int)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8),
            (__int64)v71);
        }
        v54 = 1;
      }
    }
    v40 = v33 - 1726;
    if ( !v40 || (v41 = v40 - 1) == 0 )
    {
LABEL_98:
      v49 = 0;
      if ( v27 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x58u,
            (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
            *(const char **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8));
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x59u,
            (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
            *(const char **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8));
        }
        FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8));
        v42 = ConnectToSubscriber(
                (struct _NOTIFICATION_CLIENT_DEF *)a1,
                *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8),
                v55,
                &v50,
                &v49,
                (struct _NOTIFICATION_COMPONENT **)(a1 + 64));
        v48 = v42;
        *(_DWORD *)(a1 + 72) = v42;
        if ( !v42 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x5Au,
              (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
              *(const char **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8));
          }
          v28 = 1;
          v54 = 1;
        }
        v27 = 1;
        v58 = 1;
      }
      goto LABEL_114;
    }
    v36 = v41 == 26;
    goto LABEL_96;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x54u,
      (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
      *(const char **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8));
    v37 = v48;
  }
  LogConnectToSubscriberFailure(
    v37,
    (unsigned int)v6,
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8));
  Timer::Stop(&SystemTimeAsFileTime);
  DWORD2(v69) = Timer::ElapsedULONG((Timer *)&SystemTimeAsFileTime);
  LODWORD(v69) = 1;
  WinSqmAddToStream(0LL, 6416LL, 3LL, &v67);
  v38 = *(_QWORD *)(a1 + 24);
  *v10 = *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(v38 + 16 * v6 + 8) + 8LL * v8);
  if ( v49 )
    goto LABEL_136;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x55u,
      (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
      *(const char **)(*(_QWORD *)(v38 + 16 * v6 + 8) + 8LL * v8));
  }
LABEL_143:
  v56 = v6;
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifyExecute_Stop) )
    {
      v70[0] = &v56;
      v70[1] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifyExecute_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v70);
    }
  }
  return v48;
}
