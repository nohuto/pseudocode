/*
 * XREFs of ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x1400131E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?ShouldDisconnectOnSleep@@YAHXZ @ 0x140011E30 (-ShouldDisconnectOnSleep@@YAHXZ.c)
 *     ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140011F28 (-ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x14001200C (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400121D4 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140013DA0 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140014160 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x14001424C (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x1400147F0 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     SignalManagerSetSignal @ 0x140016B10 (SignalManagerSetSignal.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140032E10 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?SuspendPowerTransitions@@YAXXZ @ 0x14003AD04 (-SuspendPowerTransitions@@YAXXZ.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     WPP_SF_lllll @ 0x14007AE04 (WPP_SF_lllll.c)
 */

__int64 __fastcall WMsgPSPHandler(
        unsigned int a1,
        struct tagPOWERSTATEPARAMS *a2,
        struct _RPC_ASYNC_STATE *a3,
        int *a4)
{
  CUser *v8; // rcx
  unsigned int v9; // r14d
  int Policies; // eax
  unsigned int v11; // ebx
  struct _tagEASPolicy *v12; // rdi
  CMachine *v13; // rcx
  unsigned int v14; // ebx
  unsigned int v16; // r12d
  int v17; // eax
  unsigned int v18; // ebx
  struct _tagEASPolicy *v19; // r15
  CMachine *v20; // rcx
  unsigned __int8 v21; // dl
  unsigned int v22; // ebx
  CUser *v23; // rcx
  int v24; // r8d
  __int64 v25; // rdx
  void *v26; // rdx
  unsigned int v27; // r8d
  unsigned __int8 v28; // r9
  int v29; // eax
  __int64 *v30; // rcx
  unsigned __int16 v31; // dx
  int v32; // r9d
  CUser *v33; // rcx
  unsigned int *v34; // r13
  struct _tagEASPolicy *v35; // rax
  DWORD v36; // eax
  __int64 *v37; // rcx
  unsigned __int16 v38; // dx
  int v39; // r9d
  CUser *v40; // rcx
  unsigned int *v41; // r15
  __int64 v42; // r12
  unsigned int v43; // [rsp+40h] [rbp-40h] BYREF
  struct _tagEASPolicy *v44; // [rsp+48h] [rbp-38h] BYREF
  __int64 v45; // [rsp+50h] [rbp-30h] BYREF
  int v46; // [rsp+58h] [rbp-28h]
  int v47; // [rsp+5Ch] [rbp-24h]
  __int64 v48; // [rsp+60h] [rbp-20h]
  struct _RPC_ASYNC_STATE *v49; // [rsp+68h] [rbp-18h]
  int v50; // [rsp+70h] [rbp-10h]
  __int64 v51; // [rsp+74h] [rbp-Ch]
  int v52; // [rsp+7Ch] [rbp-4h]
  unsigned int v53; // [rsp+B0h] [rbp+30h] BYREF

  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_lllll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      99LL,
      &WPP_c923f7ac1efe396800b6249993d212ce_Traceguids,
      a1,
      *(_DWORD *)a2,
      *((_DWORD *)a2 + 1),
      *((_DWORD *)a2 + 2),
      *((_DWORD *)a2 + 3));
    v8 = WPP_GLOBAL_Control;
  }
  if ( a1 == 260 )
  {
    if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 105LL, &WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
    v44 = 0LL;
    v53 = 0;
    v43 = 0;
    v9 = 0;
    Policies = EasEngineGetPolicies(1, 0LL, 3u, &v43, &v44);
    if ( Policies >= 0 )
    {
      v11 = v43;
      v12 = v44;
      if ( v43 )
      {
        v40 = WPP_GLOBAL_Control;
        v41 = (unsigned int *)((char *)v44 + 16);
        v42 = v43;
        do
        {
          if ( *(v41 - 4) == 7 && *((_WORD *)v41 - 4) == 19 )
          {
            v9 = *v41;
            if ( v40 != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)v40 + 7) & 0x20000) != 0
              && *((_BYTE *)v40 + 25) >= 4u )
            {
              WPP_SF_d(*((_QWORD *)v40 + 2), 0x10u, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v9);
              v40 = WPP_GLOBAL_Control;
            }
          }
          v41 += 8;
          --v42;
        }
        while ( v42 );
      }
      _FreePolicies(v11, v12);
      CMachine::RegQueryDWORD(
        v13,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
        L"InactivityTimeoutSecs",
        0,
        &v53);
      if ( v9 )
      {
        v14 = v53;
        if ( v53 )
        {
          if ( v9 <= v53 )
            v14 = v9;
        }
        else
        {
          v14 = v9;
        }
LABEL_9:
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x6Au,
            (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids,
            v14);
          v8 = WPP_GLOBAL_Control;
        }
        if ( (g_fLockConsoleOnWake || v14) && qword_1400E4DD0 )
        {
          if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 4u )
            WPP_SF_(*((_QWORD *)v8 + 2), 107LL, &WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
          if ( lpMem )
            SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem);
          goto LABEL_13;
        }
        if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 4u )
        {
          v25 = 108LL;
LABEL_207:
          WPP_SF_(*((_QWORD *)v8 + 2), v25, &WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
        }
LABEL_13:
        *a4 = 0;
        return 1LL;
      }
LABEL_7:
      v14 = 0;
      if ( v53 )
        v14 = v53;
      goto LABEL_9;
    }
    if ( Policies == -1073283051 )
    {
      v37 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
      {
        goto LABEL_187;
      }
      v38 = 14;
      v39 = -1073283051;
    }
    else
    {
      v37 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
      {
        goto LABEL_187;
      }
      v38 = 15;
      v39 = Policies;
    }
    WPP_SF_d(v37[2], v38, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v39);
LABEL_187:
    CMachine::RegQueryDWORD(
      (CMachine *)v37,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"InactivityTimeoutSecs",
      0,
      &v53);
    goto LABEL_7;
  }
  if ( a1 > 0x403 )
  {
    if ( a1 != 1032 )
      return 1LL;
    goto LABEL_51;
  }
  if ( a1 == 1027 )
  {
LABEL_51:
    if ( v8 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 4u )
      goto LABEL_13;
    v25 = 103LL;
    goto LABEL_207;
  }
  switch ( a1 )
  {
    case 0x101u:
      if ( v8 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
        goto LABEL_13;
      v25 = 100LL;
      goto LABEL_207;
    case 0x102u:
      if ( v8 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
        goto LABEL_13;
      v25 = 101LL;
      goto LABEL_207;
    case 0x103u:
      v45 = 0LL;
      v48 = 0LL;
      if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v8 + 2), 102LL, &WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
      v46 = *(_DWORD *)a2;
      v47 = *((_DWORD *)a2 + 1);
      WlStateMachineSetSignal(6u, (struct _StateMachineSignalData *)&v45);
      goto LABEL_13;
    case 0x105u:
      if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v8 + 2), 104LL, &WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
      if ( (unsigned int)ShouldDisconnectOnSleep((__int64)v8, (unsigned __int8)a2) )
        goto LABEL_49;
      WMsgDisplayOffHandler(0LL);
      goto LABEL_13;
    case 0x106u:
      if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)v8 + 2), 109LL, &WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
        v8 = WPP_GLOBAL_Control;
      }
      v29 = *((_DWORD *)a2 + 1);
      if ( v29 == 5 )
      {
        if ( *(_DWORD *)a2 == 2 && (*((_BYTE *)a2 + 8) & 8) == 0 )
        {
          if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
          {
            v25 = 110LL;
            goto LABEL_207;
          }
          goto LABEL_13;
        }
      }
      else if ( v29 == 1 )
      {
        if ( !*(_DWORD *)a2 && (*((_BYTE *)a2 + 8) & 8) == 0 && byte_1400E5978 )
        {
          byte_1400E5978 = 0;
          if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
            WPP_SF_(*((_QWORD *)v8 + 2), 111LL, &WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
          WlStateMachineSetSignal(5u, 0LL);
          goto LABEL_13;
        }
      }
      else if ( (unsigned int)(v29 - 2) <= 2 && *(_DWORD *)a2 == 2 )
      {
        if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
        {
          v25 = 112LL;
          goto LABEL_207;
        }
        goto LABEL_13;
      }
      if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      {
        v25 = 113LL;
        goto LABEL_207;
      }
      goto LABEL_13;
    case 0x107u:
      if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v8 + 2), 114LL, &WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
      v44 = 0LL;
      v53 = 0;
      v43 = 0;
      v16 = 0;
      v17 = EasEngineGetPolicies(1, 0LL, 3u, &v43, &v44);
      if ( v17 < 0 )
      {
        if ( v17 == -1073283051 )
        {
          v30 = (__int64 *)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
          {
            goto LABEL_135;
          }
          v31 = 14;
          v32 = -1073283051;
        }
        else
        {
          v30 = (__int64 *)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
          {
            goto LABEL_135;
          }
          v31 = 15;
          v32 = v17;
        }
        WPP_SF_d(v30[2], v31, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v32);
LABEL_135:
        CMachine::RegQueryDWORD(
          (CMachine *)v30,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
          L"InactivityTimeoutSecs",
          0,
          &v53);
LABEL_25:
        v22 = 0;
        if ( v53 )
          v22 = v53;
        goto LABEL_27;
      }
      v18 = v43;
      v19 = v44;
      if ( v43 )
      {
        v33 = WPP_GLOBAL_Control;
        v34 = (unsigned int *)((char *)v44 + 16);
        v35 = (struct _tagEASPolicy *)v43;
        v44 = (struct _tagEASPolicy *)v43;
        do
        {
          if ( *(v34 - 4) == 7 && *((_WORD *)v34 - 4) == 19 )
          {
            v16 = *v34;
            if ( v33 != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)v33 + 7) & 0x20000) != 0
              && *((_BYTE *)v33 + 25) >= 4u )
            {
              WPP_SF_d(*((_QWORD *)v33 + 2), 0x10u, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v16);
              v33 = WPP_GLOBAL_Control;
              v35 = v44;
            }
          }
          v34 += 8;
          v35 = (struct _tagEASPolicy *)((char *)v35 - 1);
          v44 = v35;
        }
        while ( v35 );
      }
      _FreePolicies(v18, v19);
      CMachine::RegQueryDWORD(
        v20,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
        L"InactivityTimeoutSecs",
        0,
        &v53);
      if ( !v16 )
        goto LABEL_25;
      v22 = v53;
      if ( v53 )
      {
        if ( v16 <= v53 )
          v22 = v16;
      }
      else
      {
        v22 = v16;
      }
LABEL_27:
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x73u,
          (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids,
          v22);
        v23 = WPP_GLOBAL_Control;
      }
      v24 = *((_DWORD *)a2 + 1);
      if ( v24 != 5 )
      {
        if ( (unsigned int)(v24 - 2) > 2 || *(_DWORD *)a2 != 2 )
        {
LABEL_31:
          MicrosoftTelemetryAssertTriggeredArgs((__int64)"ntoskrnl.exe", *(_DWORD *)a2, v24);
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            goto LABEL_13;
          }
          v25 = 122LL;
          goto LABEL_207;
        }
        v51 = 0LL;
        v52 = 0;
        if ( v23 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v23 + 28) & 0x40) != 0 && *((_BYTE *)v23 + 25) >= 5u )
          WPP_SF_(*((_QWORD *)v23 + 2), 119LL, &WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
        if ( !(unsigned int)ShouldDisconnectOnSleep((__int64)v23, v21) )
        {
          if ( !g_fLockConsoleOnWake && !v22 || !qword_1400E4DD0 )
          {
            if ( *((_DWORD *)qword_1400E4DC0 + 82) )
            {
              v36 = WaitForSingleObject(*((HANDLE *)qword_1400E4DC0 + 42), 0x7D0u);
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x79u,
                  (__int64)&WPP_c923f7ac1efe396800b6249993d212ce_Traceguids,
                  v36);
              }
            }
            goto LABEL_13;
          }
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 120LL, &WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
          }
          if ( ShouldDisconnectOnLock((CSession **)&xGlobalContext) )
            SuspendPowerTransitions();
          v49 = a3;
          v50 = 4;
          g_fNeedLockIgnoreEvent = 1;
          if ( lpMem )
            SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem);
          return 0LL;
        }
LABEL_164:
        SuspendPowerTransitions();
LABEL_49:
        WinStationDisconnectWrapper((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v26, v27, v28);
        goto LABEL_13;
      }
      if ( *(_DWORD *)a2 != 2 || (*((_BYTE *)a2 + 8) & 8) != 0 )
        goto LABEL_31;
      byte_1400E5978 = 1;
      v45 = 0LL;
      v48 = 0LL;
      v51 = 0LL;
      v52 = 0;
      if ( v23 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v23 + 28) & 0x40) != 0 && *((_BYTE *)v23 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v23 + 2), 116LL, &WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
      v46 = *(_DWORD *)a2;
      v47 = *((_DWORD *)a2 + 1);
      if ( (unsigned int)ShouldDisconnectOnSleep((__int64)v23, v21) )
        goto LABEL_164;
      if ( !g_fLockConsoleOnWake && !v22 || !qword_1400E4DD0 )
      {
        WlStateMachineSetSignal(4u, (struct _StateMachineSignalData *)&v45);
        goto LABEL_13;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 117LL, &WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
      }
      if ( ShouldDisconnectOnLock((CSession **)&xGlobalContext) )
        SuspendPowerTransitions();
      v49 = a3;
      v50 = 5;
      if ( lpMem )
      {
        SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem);
        if ( lpMem )
          SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem);
      }
      g_fNeedLockIgnoreEvent = 1;
      return 0LL;
    default:
      return 1LL;
  }
}
