/*
 * XREFs of ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ShouldDisconnectOnSleep@@YAHXZ
 *     ?SuspendPowerTransitions@@YAXXZ
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     ?WMsgDisplayOffHandler@@YAXH@Z
 *     MicrosoftTelemetryAssertTriggeredArgs
 *     SignalManagerSetSignal
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_lllll
 */

__int64 __fastcall WMsgPSPHandler(
        unsigned int a1,
        struct tagPOWERSTATEPARAMS *a2,
        struct _RPC_ASYNC_STATE *a3,
        int *a4)
{
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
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
  unsigned int v21; // ebx
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  int v23; // r8d
  unsigned __int16 v24; // dx
  void *v25; // rdx
  __int64 v26; // r8
  char v27; // r9
  int v28; // eax
  WPP_TRACE_CONTROL_BLOCK *v29; // rcx
  unsigned __int16 v30; // dx
  int v31; // r9d
  WPP_TRACE_CONTROL_BLOCK *v32; // rcx
  unsigned int *v33; // r13
  struct _tagEASPolicy *v34; // rax
  DWORD v35; // eax
  WPP_TRACE_CONTROL_BLOCK *v36; // rcx
  unsigned __int16 v37; // dx
  int v38; // r9d
  WPP_TRACE_CONTROL_BLOCK *v39; // rcx
  unsigned int *v40; // r15
  __int64 v41; // r12
  unsigned int v42; // [rsp+40h] [rbp-40h] BYREF
  struct _tagEASPolicy *v43; // [rsp+48h] [rbp-38h] BYREF
  __int128 v44; // [rsp+50h] [rbp-30h] BYREF
  __int64 v45; // [rsp+60h] [rbp-20h]
  struct _RPC_ASYNC_STATE *v46; // [rsp+68h] [rbp-18h] BYREF
  int v47; // [rsp+70h] [rbp-10h]
  __int64 v48; // [rsp+74h] [rbp-Ch]
  int v49; // [rsp+7Ch] [rbp-4h]
  unsigned int v50; // [rsp+B0h] [rbp+30h] BYREF

  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_lllll(
      WPP_GLOBAL_Control->Logger,
      0x63u,
      (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids,
      a1,
      *(_DWORD *)a2,
      *((_DWORD *)a2 + 1),
      *((_DWORD *)a2 + 2),
      *((_DWORD *)a2 + 3));
    v8 = WPP_GLOBAL_Control;
  }
  if ( a1 == 260 )
  {
    if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x40) != 0 && v8->Level >= 5u )
    {
      WPP_SF_(v8->Logger, 0x69u, (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
    }
    v43 = 0LL;
    v50 = 0;
    v42 = 0;
    v9 = 0;
    Policies = EasEngineGetPolicies(1, 0LL, 3, &v42, &v43);
    if ( Policies >= 0 )
    {
      v11 = v42;
      v12 = v43;
      if ( v42 )
      {
        v39 = WPP_GLOBAL_Control;
        v40 = (unsigned int *)((char *)v43 + 16);
        v41 = v42;
        do
        {
          if ( *(v40 - 4) == 7 && *((_WORD *)v40 - 4) == 19 )
          {
            v9 = *v40;
            if ( v39 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (v39->Flags[0] & 0x20000) != 0
              && v39->Level >= 4u )
            {
              WPP_SF_d(v39->Logger, 0x10u, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v9);
              v39 = WPP_GLOBAL_Control;
            }
          }
          v40 += 8;
          --v41;
        }
        while ( v41 );
      }
      _FreePolicies(v11, v12);
      CMachine::RegQueryDWORD(
        v13,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
        L"InactivityTimeoutSecs",
        0,
        (BYTE *)&v50);
      if ( v9 )
      {
        v14 = v50;
        if ( v50 )
        {
          if ( v9 <= v50 )
          {
            v14 = v9;
          }
        }
        else
        {
          v14 = v9;
        }
LABEL_9:
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
          && WPP_GLOBAL_Control->Level >= 4u )
        {
          WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x6Au, (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids, v14);
          v8 = WPP_GLOBAL_Control;
        }
        if ( (g_fLockConsoleOnWake || v14) && qword_1400E3DB0 )
        {
          if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x40) != 0 && v8->Level >= 4u )
          {
            WPP_SF_(v8->Logger, 0x6Bu, (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
          }
          if ( lpMem )
          {
            SignalManagerSetSignal(
              *(PRTL_CRITICAL_SECTION *)lpMem,
              0x23u,
              *(_QWORD *)(*((_QWORD *)lpMem + 4) + 280LL),
              0LL);
          }
          goto LABEL_13;
        }
        if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x40) != 0 && v8->Level >= 4u )
        {
          v24 = 108;
LABEL_207:
          WPP_SF_(v8->Logger, v24, (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
        }
LABEL_13:
        *a4 = 0;
        return 1LL;
      }
LABEL_7:
      v14 = 0;
      if ( v50 )
      {
        v14 = v50;
      }
      goto LABEL_9;
    }
    if ( Policies == -1073283051 )
    {
      v36 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        goto LABEL_187;
      }
      v37 = 14;
      v38 = -1073283051;
    }
    else
    {
      v36 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        goto LABEL_187;
      }
      v37 = 15;
      v38 = Policies;
    }
    WPP_SF_d(v36->Logger, v37, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v38);
LABEL_187:
    CMachine::RegQueryDWORD(
      (CMachine *)v36,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"InactivityTimeoutSecs",
      0,
      (BYTE *)&v50);
    goto LABEL_7;
  }
  if ( a1 > 0x403 )
  {
    if ( a1 != 1032 )
    {
      return 1LL;
    }
    goto LABEL_51;
  }
  if ( a1 == 1027 )
  {
LABEL_51:
    if ( v8 == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || (v8->Flags[0] & 0x40) == 0 || v8->Level < 4u )
    {
      goto LABEL_13;
    }
    v24 = 103;
    goto LABEL_207;
  }
  switch ( a1 )
  {
    case 0x101u:
      if ( v8 == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || (v8->Flags[0] & 0x40) == 0 || v8->Level < 5u )
      {
        goto LABEL_13;
      }
      v24 = 100;
      goto LABEL_207;
    case 0x102u:
      if ( v8 == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || (v8->Flags[0] & 0x40) == 0 || v8->Level < 5u )
      {
        goto LABEL_13;
      }
      v24 = 101;
      goto LABEL_207;
    case 0x103u:
      *(_QWORD *)&v44 = 0LL;
      v45 = 0LL;
      if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x40) != 0 && v8->Level >= 5u )
      {
        WPP_SF_(v8->Logger, 0x66u, (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
      }
      *((_QWORD *)&v44 + 1) = *(_QWORD *)a2;
      WlStateMachineSetSignal(6u, (struct _StateMachineSignalData *)&v44);
      goto LABEL_13;
    case 0x105u:
      if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x40) != 0 && v8->Level >= 5u )
      {
        WPP_SF_(v8->Logger, 0x68u, (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
      }
      if ( (unsigned int)ShouldDisconnectOnSleep() )
      {
        goto LABEL_49;
      }
      WMsgDisplayOffHandler(0LL);
      goto LABEL_13;
    case 0x106u:
      if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x40) != 0 && v8->Level >= 5u )
      {
        WPP_SF_(v8->Logger, 0x6Du, (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
        v8 = WPP_GLOBAL_Control;
      }
      v28 = *((_DWORD *)a2 + 1);
      if ( v28 == 5 )
      {
        if ( *(_DWORD *)a2 == 2 && (*((_BYTE *)a2 + 8) & 8) == 0 )
        {
          if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x40) != 0 && v8->Level >= 5u )
          {
            v24 = 110;
            goto LABEL_207;
          }
          goto LABEL_13;
        }
      }
      else if ( v28 == 1 )
      {
        if ( !*(_DWORD *)a2 && (*((_BYTE *)a2 + 8) & 8) == 0 && byte_1400E4928 )
        {
          byte_1400E4928 = 0;
          if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x40) != 0 && v8->Level >= 5u )
          {
            WPP_SF_(v8->Logger, 0x6Fu, (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
          }
          WlStateMachineSetSignal(5u, 0LL);
          goto LABEL_13;
        }
      }
      else if ( (unsigned int)(v28 - 2) <= 2 && *(_DWORD *)a2 == 2 )
      {
        if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x40) != 0 && v8->Level >= 5u )
        {
          v24 = 112;
          goto LABEL_207;
        }
        goto LABEL_13;
      }
      if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x40) != 0 && v8->Level >= 5u )
      {
        v24 = 113;
        goto LABEL_207;
      }
      goto LABEL_13;
    case 0x107u:
      if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x40) != 0 && v8->Level >= 5u )
      {
        WPP_SF_(v8->Logger, 0x72u, (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
      }
      v43 = 0LL;
      v50 = 0;
      v42 = 0;
      v16 = 0;
      v17 = EasEngineGetPolicies(1, 0LL, 3, &v42, &v43);
      if ( v17 < 0 )
      {
        if ( v17 == -1073283051 )
        {
          v29 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            goto LABEL_135;
          }
          v30 = 14;
          v31 = -1073283051;
        }
        else
        {
          v29 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            goto LABEL_135;
          }
          v30 = 15;
          v31 = v17;
        }
        WPP_SF_d(v29->Logger, v30, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v31);
LABEL_135:
        CMachine::RegQueryDWORD(
          (CMachine *)v29,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
          L"InactivityTimeoutSecs",
          0,
          (BYTE *)&v50);
LABEL_25:
        v21 = 0;
        if ( v50 )
        {
          v21 = v50;
        }
        goto LABEL_27;
      }
      v18 = v42;
      v19 = v43;
      if ( v42 )
      {
        v32 = WPP_GLOBAL_Control;
        v33 = (unsigned int *)((char *)v43 + 16);
        v34 = (struct _tagEASPolicy *)v42;
        v43 = (struct _tagEASPolicy *)v42;
        do
        {
          if ( *(v33 - 4) == 7 && *((_WORD *)v33 - 4) == 19 )
          {
            v16 = *v33;
            if ( v32 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (v32->Flags[0] & 0x20000) != 0
              && v32->Level >= 4u )
            {
              WPP_SF_d(v32->Logger, 0x10u, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v16);
              v32 = WPP_GLOBAL_Control;
              v34 = v43;
            }
          }
          v33 += 8;
          v34 = (struct _tagEASPolicy *)((char *)v34 - 1);
          v43 = v34;
        }
        while ( v34 );
      }
      _FreePolicies(v18, v19);
      CMachine::RegQueryDWORD(
        v20,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
        L"InactivityTimeoutSecs",
        0,
        (BYTE *)&v50);
      if ( !v16 )
      {
        goto LABEL_25;
      }
      v21 = v50;
      if ( v50 )
      {
        if ( v16 <= v50 )
        {
          v21 = v16;
        }
      }
      else
      {
        v21 = v16;
      }
LABEL_27:
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x73u, (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids, v21);
        v22 = WPP_GLOBAL_Control;
      }
      v23 = *((_DWORD *)a2 + 1);
      if ( v23 != 5 )
      {
        if ( (unsigned int)(v23 - 2) > 2 || *(_DWORD *)a2 != 2 )
        {
LABEL_31:
          MicrosoftTelemetryAssertTriggeredArgs((__int64)"ntoskrnl.exe", *(_DWORD *)a2, v23);
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || WPP_GLOBAL_Control->Level < 5u )
          {
            goto LABEL_13;
          }
          v24 = 122;
          goto LABEL_207;
        }
        v48 = 0LL;
        v49 = 0;
        if ( v22 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v22->Flags[0] & 0x40) != 0 && v22->Level >= 5u )
        {
          WPP_SF_(v22->Logger, 0x77u, (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
        }
        if ( !(unsigned int)ShouldDisconnectOnSleep() )
        {
          if ( !g_fLockConsoleOnWake && !v21 || !qword_1400E3DB0 )
          {
            if ( *((_DWORD *)qword_1400E3DA0 + 82) )
            {
              v35 = WaitForSingleObject(*((HANDLE *)qword_1400E3DA0 + 42), 0x7D0u);
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
                && WPP_GLOBAL_Control->Level >= 5u )
              {
                WPP_SF_d(
                  WPP_GLOBAL_Control->Logger,
                  0x79u,
                  (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids,
                  v35);
              }
            }
            goto LABEL_13;
          }
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            WPP_SF_(WPP_GLOBAL_Control->Logger, 0x78u, (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
          }
          if ( ShouldDisconnectOnLock((CSession **)&xGlobalContext) )
          {
            SuspendPowerTransitions();
          }
          v46 = a3;
          v47 = 4;
          g_fNeedLockIgnoreEvent = 1;
          if ( lpMem )
          {
            SignalManagerSetSignal(
              *(PRTL_CRITICAL_SECTION *)lpMem,
              0xCu,
              *(_QWORD *)(*((_QWORD *)lpMem + 4) + 96LL),
              (__int128 *)&v46);
          }
          return 0LL;
        }
LABEL_164:
        SuspendPowerTransitions();
LABEL_49:
        WinStationDisconnectWrapper((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v25, v26, v27);
        goto LABEL_13;
      }
      if ( *(_DWORD *)a2 != 2 || (*((_BYTE *)a2 + 8) & 8) != 0 )
      {
        goto LABEL_31;
      }
      byte_1400E4928 = 1;
      *(_QWORD *)&v44 = 0LL;
      v45 = 0LL;
      v48 = 0LL;
      v49 = 0;
      if ( v22 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v22->Flags[0] & 0x40) != 0 && v22->Level >= 5u )
      {
        WPP_SF_(v22->Logger, 0x74u, (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
      }
      *((_QWORD *)&v44 + 1) = *(_QWORD *)a2;
      if ( (unsigned int)ShouldDisconnectOnSleep() )
      {
        goto LABEL_164;
      }
      if ( !g_fLockConsoleOnWake && !v21 || !qword_1400E3DB0 )
      {
        WlStateMachineSetSignal(4u, (struct _StateMachineSignalData *)&v44);
        goto LABEL_13;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x75u, (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
      }
      if ( ShouldDisconnectOnLock((CSession **)&xGlobalContext) )
      {
        SuspendPowerTransitions();
      }
      v46 = a3;
      v47 = 5;
      if ( lpMem )
      {
        SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem, 4u, *(_QWORD *)(*((_QWORD *)lpMem + 4) + 32LL), &v44);
        if ( lpMem )
        {
          SignalManagerSetSignal(
            *(PRTL_CRITICAL_SECTION *)lpMem,
            0xCu,
            *(_QWORD *)(*((_QWORD *)lpMem + 4) + 96LL),
            (__int128 *)&v46);
        }
      }
      g_fNeedLockIgnoreEvent = 1;
      return 0LL;
    default:
      return 1LL;
  }
}
