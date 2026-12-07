/*
 * XREFs of ?CreateTopologySnapshot@CMonitorTopology@@SAPEAV1@XZ
 * Callers:
 *     ?UpdateCurrent@CTopologyManager@@SA_NXZ
 * Callees:
 *     ?ValidateTopology@CMonitorTopology@@SAXPEBV1@@Z
 *     GreGetMonitorHash
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     W32GetCurrentWin32kSessionId
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dqddddddddd
 *     WPP_RECORDER_AND_TRACE_SF_Ld
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

struct CMonitorTopology *__fastcall CMonitorTopology::CreateTopologySnapshot(__int64 a1)
{
  char v1; // di
  int ***v2; // r14
  _DWORD *v3; // r15
  char v4; // si
  int *v5; // rcx
  void *v6; // r9
  int v7; // edx
  int *v8; // rbx
  int v9; // r14d
  char v10; // bp
  char v11; // si
  __int64 UserSessionState; // rax
  __int64 v13; // r13
  int MonitorHash; // eax
  int v15; // r13d
  char v16; // si
  char v17; // r12
  __int64 v18; // rax
  const struct CMonitorTopology *v19; // rsi
  unsigned int i; // r8d
  __int64 v21; // rax
  char v22; // si
  int *v23; // rcx
  void *v24; // r9
  char v26; // bp
  char v27; // r15
  __int64 v28; // rcx
  __int64 v29; // rax
  _DWORD *v30; // r13
  int v31; // ebp
  __int64 v32; // rax
  __int64 v33; // r15
  int *v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // rdx
  WPP_TRACE_CONTROL_BLOCK *v37; // rcx
  char v38; // r15
  char v39; // bp
  __int64 v40; // rax
  __int64 v41; // r8
  int v42; // eax
  int v43; // r15d
  char v44; // bp
  char v45; // r12
  __int64 v46; // rax
  bool v47; // al
  __int64 v48; // rax
  __int64 v49; // [rsp+20h] [rbp-108h]
  __int64 v50; // [rsp+28h] [rbp-100h]
  __int64 v51; // [rsp+30h] [rbp-F8h]
  __int64 v52; // [rsp+38h] [rbp-F0h]
  __int64 v53; // [rsp+40h] [rbp-E8h]
  int v54; // [rsp+40h] [rbp-E8h]
  __int64 v55; // [rsp+48h] [rbp-E0h]
  int ***v56; // [rsp+B8h] [rbp-70h]
  __int64 v57; // [rsp+C8h] [rbp-60h]
  _DWORD *v58; // [rsp+D0h] [rbp-58h]
  __int64 v59; // [rsp+D8h] [rbp-50h]
  int v60; // [rsp+130h] [rbp+8h]
  __int64 v61; // [rsp+130h] [rbp+8h]
  int v62; // [rsp+130h] [rbp+8h]
  char v63; // [rsp+130h] [rbp+8h]
  __int64 v64; // [rsp+138h] [rbp+10h]
  char v65; // [rsp+138h] [rbp+10h]
  int v66; // [rsp+140h] [rbp+18h]
  int v67; // [rsp+148h] [rbp+20h] BYREF

  v1 = 1;
  v2 = (int ***)(W32GetUserSessionState(a1) + 44480);
  v56 = v2;
  if ( (unsigned int)(***v2 - 1) > 0xFFFD )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 415);
  }
  v3 = (_DWORD *)Win32AllocPoolZInit(4LL * (unsigned int)***v2, 1919775573LL);
  if ( !v3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v1 = 0;
    }
    v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v1 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v5 = **v2;
      v54 = *v5;
      v6 = *(void **)(W32GetUserSessionState(v5) + 56744);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v1,
        v4,
        v6,
        2u,
        7u,
        0xBu,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
        v54);
    }
    return 0LL;
  }
  v7 = 0;
  v60 = 0;
  v8 = (*v2)[14];
  if ( v8 )
  {
    v9 = 0;
    do
    {
      if ( (*(_DWORD *)(*((_QWORD *)v8 + 5) + 24LL) & 1) != 0 )
      {
        v64 = *((_QWORD *)v8 + 10);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v10 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v11 = 0;
        }
        if ( v10 || v11 )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
          v13 = v64;
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v10,
            v11,
            *(void **)(UserSessionState + 56744),
            5u,
            7u,
            0xCu,
            (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
            v64);
        }
        else
        {
          v13 = *((_QWORD *)v8 + 10);
        }
        MonitorHash = GreGetMonitorHash(v13, (__int64)&v3[v9], 0LL);
        v15 = MonitorHash;
        if ( (int)(MonitorHash + 0x80000000) >= 0 && MonitorHash != -1073741789 )
        {
          v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
             && WPP_GLOBAL_Control->Level >= 2u;
          v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v18 = W32GetUserSessionState(WPP_GLOBAL_Control);
            LODWORD(v53) = v15;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v16,
              v17,
              *(void **)(v18 + 56744),
              2u,
              7u,
              0xDu,
              (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
              v53);
          }
          v3[v9] = 0;
        }
        v7 = v3[v9] + v60;
        v60 = v7;
      }
      v8 = (int *)*((_QWORD *)v8 + 7);
      ++v9;
    }
    while ( v8 );
    v2 = v56;
  }
  v58 = (_DWORD *)Win32AllocPoolZInit((unsigned int)(20 * v7 + 8 * (9 * (***v2 - 1) + 11)), 1919775573LL);
  v19 = (const struct CMonitorTopology *)v58;
  if ( v58 )
  {
    for ( i = 0; i < ***v2; v58[18 * v21 + 18] = v3[v21] )
    {
      v21 = i++;
    }
  }
  Win32FreePool(v3);
  if ( !v58 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v1 = 0;
    }
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v1 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = **v2;
      LODWORD(v53) = *v23;
      v24 = *(void **)(W32GetUserSessionState(v23) + 56744);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v1,
        v22,
        v24,
        2u,
        7u,
        0xEu,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
        v53);
    }
    return 0LL;
  }
  *v58 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v26 = 0;
  }
  v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    W32GetCurrentWin32kSessionId();
    v29 = W32GetUserSessionState(v28);
    WPP_RECORDER_AND_TRACE_SF_Ld(WPP_GLOBAL_Control->Logger, v26, v27, *(void **)(v29 + 56744), v49, v50, v51, v52);
  }
  v30 = v58 + 4;
  v31 = 0;
  v66 = 0;
  v32 = (unsigned int)***v2;
  v58[1] = v32;
  v33 = (__int64)&v58[18 * v32 + 4];
  v34 = (*v2)[14];
  while ( v34 )
  {
    v35 = *((_QWORD *)v34 + 5);
    if ( (*(_DWORD *)(v35 + 24) & 1) != 0 )
    {
      *(_OWORD *)(v30 + 2) = *(_OWORD *)(v35 + 28);
      *(_OWORD *)(v30 + 6) = *(_OWORD *)(*((_QWORD *)v34 + 5) + 44LL);
      *((_WORD *)v30 + 20) = *(_WORD *)(*((_QWORD *)v34 + 5) + 60LL);
      v30[16] = *(unsigned __int16 *)(*((_QWORD *)(*v2)[14] + 5) + 62LL);
      if ( *(_WORD *)(*((_QWORD *)(*v2)[14] + 5) + 62LL) != *(_WORD *)(*((_QWORD *)v34 + 5) + 62LL) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 520);
      }
      if ( *(_WORD *)(*((_QWORD *)(*v2)[14] + 5) + 62LL) > *(_WORD *)(*((_QWORD *)v34 + 5) + 60LL) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 522);
      }
      if ( (unsigned int)HdevFromMonitor((__int64)v34) != -1 )
      {
        *(_QWORD *)v30 = *(_QWORD *)v34;
      }
      v37 = (WPP_TRACE_CONTROL_BLOCK *)(unsigned int)v30[14];
      *((_QWORD *)v30 + 6) = v33;
      v59 = v33 + 20LL * (_QWORD)v37;
      if ( (_DWORD)v37 )
      {
        v61 = *((_QWORD *)v34 + 10);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v38 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v38 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v39 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v39 = 0;
        }
        if ( v38 || v39 )
        {
          v40 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v38,
            v39,
            *(void **)(v40 + 56744),
            5u,
            7u,
            0x10u,
            (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
            v61);
        }
        v41 = *((_QWORD *)v30 + 6);
        v67 = v30[14];
        v42 = GreGetMonitorHash(v61, (__int64)&v67, v41);
        v43 = v67;
        v36 = 0LL;
        v62 = v42;
        if ( v42 < 0 || v67 != v30[14] )
        {
          if ( v67 != v30[14] )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 545);
            v43 = v67;
            v36 = 0LL;
          }
          v37 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v44 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v44 = 0;
          }
          v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v44 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v46 = W32GetUserSessionState(WPP_GLOBAL_Control);
            LODWORD(v55) = v43;
            LODWORD(v53) = v62;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v44,
              v45,
              *(void **)(v46 + 56744),
              3u,
              7u,
              0x11u,
              (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
              v53,
              v55);
            v36 = 0LL;
          }
          *((_QWORD *)v30 + 6) = 0LL;
          v30[14] = 0;
        }
        v31 = v66;
      }
      if ( v34 == *(int **)(GetDispInfo(v37, v36) + 104) )
      {
        *((_DWORD *)v19 + 2) = v31;
      }
      v47 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v63 = v47;
      v65 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v47 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v57 = *(_QWORD *)v30;
        v48 = W32GetUserSessionState(v30);
        v31 = v66;
        HIDWORD(v55) = HIDWORD(v57);
        WPP_RECORDER_AND_TRACE_SF_dqddddddddd(
          WPP_GLOBAL_Control->Logger,
          v63,
          v65,
          *(void **)(v48 + 56744),
          v49,
          v50,
          v51,
          v52);
        v19 = (const struct CMonitorTopology *)v58;
        v2 = v56;
      }
      v33 = v59;
      v66 = ++v31;
    }
    v34 = (int *)*((_QWORD *)v34 + 7);
    v30 += 18;
  }
  if ( *((_DWORD *)v19 + 1) != v31 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 578);
  }
  if ( !*((_DWORD *)v19 + 1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 579);
  }
  CMonitorTopology::ValidateTopology(v19);
  return v19;
}
