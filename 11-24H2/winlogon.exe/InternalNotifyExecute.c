/*
 * XREFs of ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 * Callers:
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     NotifyExecute
 * Callees:
 *     ??$SubscriberNotificationComplete@AEAY0BAB@GAEBQEBGAEAI@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEBQEBGAEAI@Z
 *     ??$SubscriberNotificationStarted@AEAY0BAB@GAEBQEBG@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEBQEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonNotifySubscriberRefactor@@@details@wil@@QEAA_NXZ
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z
 *     ?ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAGK@Z
 *     ?ElapsedULONG@Timer@@QEAAKXZ
 *     ?FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z
 *     ?LogConnectToSubscriberFailure@@YAXKW4WLNOTIFICATION_ID@@PEAG@Z
 *     ?ResetHungSubscriberWarning@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@@Z
 *     ?Stop@Timer@@QEAA_KXZ
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KKPEBG@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgs
 *     NotifyReportEvent
 *     WPP_SF_d
 *     WPP_SF_dd
 *     WPP_SF_S
 *     WPP_SF_SS
 *     WPP_SF_SSl
 */

__int64 __fastcall InternalNotifyExecute(
        __int64 a1,
        int a2,
        ULONGLONG a3,
        void (__fastcall *a4)(_QWORD, unsigned __int16 *),
        __int64 a5,
        unsigned __int16 *a6)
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
  void (__fastcall *v17)(_QWORD, unsigned __int16 *); // rsi
  int v18; // esi
  const struct _EVENT_DESCRIPTOR *v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r9
  CUser *v23; // rcx
  __int64 v24; // r9
  unsigned __int16 v25; // dx
  int v26; // r12d
  int v27; // esi
  _TP_TIMER *v28; // rcx
  __int64 v29; // r8
  DWORD LastError; // eax
  const struct _EVENT_DESCRIPTOR *v31; // rcx
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  bool v35; // zf
  unsigned int v36; // r9d
  __int64 v37; // r9
  __int64 v38; // r9
  unsigned int v39; // eax
  unsigned int v40; // eax
  unsigned int v41; // eax
  DWORD v42; // edx
  int v43; // esi
  CUser *v44; // rcx
  unsigned int v45; // ebx
  PHKEY phkResult; // [rsp+20h] [rbp-318h]
  LPDWORD lpcbData; // [rsp+28h] [rbp-310h]
  unsigned int v49; // [rsp+30h] [rbp-308h] BYREF
  int v50; // [rsp+34h] [rbp-304h] BYREF
  unsigned int v51; // [rsp+38h] [rbp-300h] BYREF
  BYTE Data[4]; // [rsp+3Ch] [rbp-2FCh] BYREF
  DWORD Type; // [rsp+40h] [rbp-2F8h] BYREF
  DWORD cbData; // [rsp+44h] [rbp-2F4h] BYREF
  int v55; // [rsp+48h] [rbp-2F0h]
  int v56; // [rsp+4Ch] [rbp-2ECh]
  DWORD v57; // [rsp+50h] [rbp-2E8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-2E0h] BYREF
  int v59; // [rsp+60h] [rbp-2D8h]
  DWORD v60; // [rsp+64h] [rbp-2D4h]
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-2D0h] BYREF
  __int64 v62; // [rsp+70h] [rbp-2C8h]
  LARGE_INTEGER DueTime; // [rsp+78h] [rbp-2C0h] BYREF
  void (__fastcall *v64)(_QWORD, unsigned __int16 *); // [rsp+80h] [rbp-2B8h]
  unsigned __int16 *v65; // [rsp+88h] [rbp-2B0h]
  _OSVERSIONINFOW VersionInformation; // [rsp+90h] [rbp-2A8h] BYREF
  char v67; // [rsp+1AAh] [rbp-18Eh]
  __int128 v68; // [rsp+1B0h] [rbp-188h] BYREF
  __int128 v69; // [rsp+1C0h] [rbp-178h]
  __int128 v70; // [rsp+1D0h] [rbp-168h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+1E0h] [rbp-158h] BYREF
  unsigned __int16 v72[128]; // [rsp+1F0h] [rbp-148h] BYREF

  v64 = a4;
  UserData.Ptr = a3;
  v6 = a2;
  v65 = a6;
  v8 = 0;
  v49 = 0;
  v51 = 0;
  v50 = 1;
  v56 = (a2 & 0xFFFFFFFD) == 0;
  if ( !a1 || *(_DWORD *)a1 != 88 || (unsigned int)a2 >= *(_DWORD *)(a1 + 16) )
  {
    return 160LL;
  }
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
    if ( GetVersionExW(&VersionInformation) && v67 == 1 )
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
        {
          v9 = 64;
        }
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
  v60 = 0;
  v11 = 0;
  v12 = 0;
LABEL_26:
  if ( v11 >= *(_DWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6) )
  {
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      v45 = v51;
    }
    else
    {
      v45 = v51;
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Eu,
        (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
        v51);
    }
    v49 = v45;
    goto LABEL_143;
  }
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  SystemTimeAsFileTime = 0LL;
  v62 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  DWORD2(v68) = v6;
  LODWORD(v68) = 1;
  v13 = *(_QWORD *)(a1 + 24);
  v14 = *(const wchar_t **)(*(_QWORD *)(v13 + 16 * v6 + 8) + 8LL * v12);
  if ( !v14 || !*v14 )
  {
    v14 = L"(null)";
  }
  *((_QWORD *)&v69 + 1) = v14;
  LODWORD(v69) = 2;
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
  v17 = v64;
  if ( v64 && (unsigned int)dword_1400E5AE8 >= 0x20 )
  {
    ConstructInitialMessageForSubscriber(
      v16,
      *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8),
      v72);
    v17(0LL, v72);
  }
  v18 = v56;
  v49 = ConnectToSubscriber(
          (SC_HANDLE *)a1,
          *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8),
          v56,
          &v51,
          &v50,
          v10);
  *(_DWORD *)(a1 + 72) = v49;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonNotifySubscriberRefactor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonNotifySubscriberRefactor>::GetImpl'::`2'::impl) )
  {
    if ( v49 )
    {
      WLEventWrite(
        v19,
        v6,
        v49,
        *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8));
      WLEventWrite(
        &WLEvt_NotifySubscriber_Stop,
        v6,
        *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8));
      Timer::Stop(&SystemTimeAsFileTime);
      DWORD2(v70) = Timer::ElapsedULONG((Timer *)&SystemTimeAsFileTime);
      LODWORD(v70) = 1;
      WinSqmAddToStream(0LL, 6416LL, 3LL, (__int64)&v68);
      v38 = *(_QWORD *)(a1 + 24);
      *v10 = *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(v38 + 16 * v6 + 8) + 8LL * v8);
      if ( v50 )
      {
        goto LABEL_136;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x56u,
          (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
          *(const char **)(*(_QWORD *)(v38 + 16 * v6 + 8) + 8LL * v8));
      }
      goto LABEL_143;
    }
    goto LABEL_49;
  }
  if ( !v49 )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_49;
    }
    v24 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8);
    v25 = 81;
    goto LABEL_48;
  }
  v20 = v49 - 1702;
  if ( (unsigned int)v20 > 0x33 || (v21 = 0x8000003108001LL, !_bittest64(&v21, v20)) )
  {
    LogConnectToSubscriberFailure(
      v49,
      v6,
      *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8));
    Timer::Stop(&SystemTimeAsFileTime);
    DWORD2(v70) = Timer::ElapsedULONG((Timer *)&SystemTimeAsFileTime);
    LODWORD(v70) = 1;
    WinSqmAddToStream(0LL, 6416LL, 3LL, (__int64)&v68);
    v22 = *(_QWORD *)(a1 + 24);
    *v10 = *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(v22 + 16 * v6 + 8) + 8LL * v8);
    if ( !v50 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x50u,
          (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
          *(const char **)(*(_QWORD *)(v22 + 16 * v6 + 8) + 8LL * v8));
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
  v36 = ConnectToSubscriber(
          (SC_HANDLE *)a1,
          *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8),
          v18,
          &v51,
          &v50,
          v10);
  v49 = v36;
  *(_DWORD *)(a1 + 72) = v36;
  if ( !v36 )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_49;
    }
    v24 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8);
    v25 = 83;
LABEL_48:
    WPP_SF_S(
      *((_QWORD *)v23 + 2),
      v25,
      (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
      *(const char **)(v24 + 8LL * v8));
LABEL_49:
    v26 = 0;
    v59 = 0;
    while ( 1 )
    {
      v72[0] = 0;
      v27 = 0;
      v55 = 0;
      *(_DWORD *)(a1 + 76) = 0;
      v28 = *(_TP_TIMER **)(a1 + 80);
      if ( v28 )
      {
        DueTime.QuadPart = -600000000LL;
        TpSetTimer(v28, &DueTime, 0, 0);
      }
      v29 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8);
      if ( !(unsigned __int8)WinStationSetLastWinlogonNotification(
                               (unsigned int)v6,
                               v29 + 34,
                               *(unsigned int *)(v29 + 596)) )
      {
        LastError = GetLastError();
        MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsm.dll", LastError, 0);
      }
      WinlogonNotifyProvider::SubscriberNotificationStarted<unsigned short (&)[257],unsigned short const * const &>(
        (const BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8) + 34LL),
        (const BYTE **)&(&off_1400B30D0)[*(int *)(a1 + 48)]);
      v49 = CallNotificationSubscriber(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8),
              v6,
              (int *)UserData.Ptr,
              (const char *)v72,
              v65);
      ResetHungSubscriberWarning((struct _NOTIFICATION_CLIENT_DEF *)a1);
      v57 = 60000 - *(_DWORD *)(a1 + 76) + GetTickCount();
      WinlogonNotifyProvider::SubscriberNotificationComplete<unsigned short (&)[257],unsigned short const * const &,unsigned int &>(
        (const BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8) + 34LL),
        (const BYTE **)&(&off_1400B30D0)[*(int *)(a1 + 48)],
        &v57);
      v32 = v49;
      *(_DWORD *)(a1 + 72) = v49;
      if ( v32 > 0x6BA )
      {
        break;
      }
      if ( v32 == 1722 )
      {
        goto LABEL_98;
      }
      if ( !v32 )
      {
        goto LABEL_114;
      }
      v33 = v32 - 997;
      if ( v33 )
      {
        v34 = v33 - 705;
        if ( !v34 )
        {
          goto LABEL_98;
        }
        v35 = v34 == 15;
LABEL_96:
        if ( v35 )
        {
          goto LABEL_98;
        }
        v50 = 0;
LABEL_114:
        if ( !v27 )
        {
          DWORD2(v70) = Timer::ElapsedULONG((Timer *)&SystemTimeAsFileTime);
          LODWORD(v70) = 1;
          WinSqmAddToStream(0LL, 6416LL, 3LL, (__int64)&v68);
          WLEventWrite(
            &WLEvt_NotifySubscriber_Stop,
            v6,
            *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8));
          if ( v49 )
          {
            v42 = -2147477644;
            v43 = v56;
            if ( !v56 )
            {
              v42 = -2147477647;
            }
            NotifyReportEvent(
              2u,
              v42,
              4u,
              &v49,
              1u,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8));
            FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8)
                                                              + 8LL * v8));
            if ( v43 && !v50 )
            {
              v44 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                LODWORD(lpcbData) = v49;
                WPP_SF_SSl(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x5Bu,
                  (__int64)&off_1400B30D0,
                  *(const char **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8),
                  (const char *)(&off_1400B30D0)[v6],
                  lpcbData);
                v44 = WPP_GLOBAL_Control;
              }
              if ( !v51 || v51 == 1753 )
              {
                if ( v44 != (CUser *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)v44 + 28) & 1) != 0
                  && *((_BYTE *)v44 + 25) >= 4u )
                {
                  LODWORD(phkResult) = v49;
                  WPP_SF_dd(
                    *((_QWORD *)v44 + 2),
                    0x5Cu,
                    (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
                    v51,
                    phkResult);
                }
                v51 = v49;
                *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
              }
              goto LABEL_143;
            }
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              LODWORD(lpcbData) = v49;
              WPP_SF_SSl(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x5Du,
                (__int64)&off_1400B30D0,
                *(const char **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8),
                (const char *)(&off_1400B30D0)[v6],
                lpcbData);
            }
          }
          v10 = (struct _NOTIFICATION_COMPONENT **)(a1 + 64);
LABEL_136:
          v8 = ++Type;
          v11 = Type;
          v60 = Type;
          v12 = Type;
          goto LABEL_26;
        }
      }
      else
      {
        WLEventWrite(
          v31,
          v6,
          *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8),
          v72);
        if ( v72[0] )
        {
          v64(0LL, v72);
        }
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x57u,
            (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
            *(const char **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8),
            (const char *)v72);
        }
        v55 = 1;
      }
    }
    v39 = v32 - 1726;
    if ( !v39 || (v40 = v39 - 1) == 0 )
    {
LABEL_98:
      v50 = 0;
      if ( v26 )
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
        v41 = ConnectToSubscriber(
                (SC_HANDLE *)a1,
                *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8),
                v56,
                &v51,
                &v50,
                (struct _NOTIFICATION_COMPONENT **)(a1 + 64));
        v49 = v41;
        *(_DWORD *)(a1 + 72) = v41;
        if ( !v41 )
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
          v27 = 1;
          v55 = 1;
        }
        v26 = 1;
        v59 = 1;
      }
      goto LABEL_114;
    }
    v35 = v40 == 26;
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
    v36 = v49;
  }
  LogConnectToSubscriberFailure(
    v36,
    v6,
    *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v8));
  Timer::Stop(&SystemTimeAsFileTime);
  DWORD2(v70) = Timer::ElapsedULONG((Timer *)&SystemTimeAsFileTime);
  LODWORD(v70) = 1;
  WinSqmAddToStream(0LL, 6416LL, 3LL, (__int64)&v68);
  v37 = *(_QWORD *)(a1 + 24);
  *v10 = *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(v37 + 16 * v6 + 8) + 8LL * v8);
  if ( v50 )
  {
    goto LABEL_136;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x55u,
      (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
      *(const char **)(*(_QWORD *)(v37 + 16 * v6 + 8) + 8LL * v8));
  }
LABEL_143:
  v57 = v6;
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifyExecute_Stop) )
    {
      UserData.Ptr = (ULONGLONG)&v57;
      *(_QWORD *)&UserData.Size = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifyExecute_Stop, 1u, &UserData);
    }
  }
  return v49;
}
