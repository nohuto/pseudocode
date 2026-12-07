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

struct CMonitorTopology *__fastcall CMonitorTopology::CreateTopologySnapshot(__int64 a1, __int64 a2)
{
  char v2; // di
  int ***v3; // r14
  __int64 v4; // rdx
  _DWORD *v5; // r15
  char v6; // si
  int *v7; // rcx
  void *v8; // r9
  __int64 v9; // rdx
  int *v10; // rbx
  int v11; // r14d
  char v12; // bp
  char v13; // si
  __int64 UserSessionState; // rax
  __int64 v15; // r13
  int MonitorHash; // eax
  __int64 v17; // rdx
  int v18; // r13d
  char v19; // si
  char v20; // r12
  __int64 v21; // rax
  const struct CMonitorTopology *v22; // rsi
  unsigned int i; // r8d
  __int64 v24; // rax
  __int64 v25; // rdx
  char v26; // si
  int *v27; // rcx
  void *v28; // r9
  char v30; // bp
  char v31; // r15
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  _DWORD *v35; // r13
  int v36; // ebp
  __int64 v37; // rax
  __int64 v38; // r15
  int *v39; // rbx
  __int64 v40; // rcx
  __int64 v41; // rdx
  WPP_TRACE_CONTROL_BLOCK *v42; // rcx
  char v43; // r15
  char v44; // bp
  __int64 v45; // rax
  __int64 v46; // r8
  int v47; // eax
  int v48; // r15d
  char v49; // bp
  char v50; // r12
  __int64 v51; // rax
  __int64 v52; // rdx
  bool v53; // al
  __int64 v54; // rax
  __int64 v55; // [rsp+20h] [rbp-108h]
  __int64 v56; // [rsp+28h] [rbp-100h]
  __int64 v57; // [rsp+30h] [rbp-F8h]
  __int64 v58; // [rsp+38h] [rbp-F0h]
  __int64 v59; // [rsp+40h] [rbp-E8h]
  int v60; // [rsp+40h] [rbp-E8h]
  __int64 v61; // [rsp+48h] [rbp-E0h]
  int ***v62; // [rsp+B8h] [rbp-70h]
  __int64 v63; // [rsp+C8h] [rbp-60h]
  _DWORD *v64; // [rsp+D0h] [rbp-58h]
  __int64 v65; // [rsp+D8h] [rbp-50h]
  int v66; // [rsp+130h] [rbp+8h]
  __int64 v67; // [rsp+130h] [rbp+8h]
  int v68; // [rsp+130h] [rbp+8h]
  char v69; // [rsp+130h] [rbp+8h]
  __int64 v70; // [rsp+138h] [rbp+10h]
  char v71; // [rsp+138h] [rbp+10h]
  int v72; // [rsp+140h] [rbp+18h]
  int v73; // [rsp+148h] [rbp+20h] BYREF

  v2 = 1;
  v3 = (int ***)(W32GetUserSessionState(a1, a2) + 44480);
  v62 = v3;
  if ( (unsigned int)(***v3 - 1) > 0xFFFD )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 415);
  }
  v5 = (_DWORD *)Win32AllocPoolZInit(4LL * (unsigned int)***v3, 1919775573LL);
  if ( !v5 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v2 = 0;
    }
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v7 = **v3;
      v60 = *v7;
      v8 = *(void **)(W32GetUserSessionState(v7, v4) + 56744);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v2,
        v6,
        v8,
        2u,
        7u,
        0xBu,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
        v60);
    }
    return 0LL;
  }
  v9 = 0LL;
  v66 = 0;
  v10 = (*v3)[14];
  if ( v10 )
  {
    v11 = 0;
    do
    {
      if ( (*(_DWORD *)(*((_QWORD *)v10 + 5) + 24LL) & 1) != 0 )
      {
        v70 = *((_QWORD *)v10 + 10);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v12 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v13 = 0;
        }
        if ( v12 || v13 )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
          v15 = v70;
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v12,
            v13,
            *(void **)(UserSessionState + 56744),
            5u,
            7u,
            0xCu,
            (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
            v70);
        }
        else
        {
          v15 = *((_QWORD *)v10 + 10);
        }
        MonitorHash = GreGetMonitorHash(v15, (__int64)&v5[v11], 0LL);
        v18 = MonitorHash;
        if ( (int)(MonitorHash + 0x80000000) >= 0 && MonitorHash != -1073741789 )
        {
          v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
             && WPP_GLOBAL_Control->Level >= 2u;
          v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
            LODWORD(v59) = v18;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v19,
              v20,
              *(void **)(v21 + 56744),
              2u,
              7u,
              0xDu,
              (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
              v59);
          }
          v5[v11] = 0;
        }
        v9 = (unsigned int)(v5[v11] + v66);
        v66 += v5[v11];
      }
      v10 = (int *)*((_QWORD *)v10 + 7);
      ++v11;
    }
    while ( v10 );
    v3 = v62;
  }
  v64 = (_DWORD *)Win32AllocPoolZInit((unsigned int)(20 * v9 + 8 * (9 * (***v3 - 1) + 11)), 1919775573LL);
  v22 = (const struct CMonitorTopology *)v64;
  if ( v64 )
  {
    for ( i = 0; i < ***v3; v64[18 * v24 + 18] = v5[v24] )
    {
      v24 = i++;
    }
  }
  Win32FreePool(v5);
  if ( !v64 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v2 = 0;
    }
    v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v27 = **v3;
      LODWORD(v59) = *v27;
      v28 = *(void **)(W32GetUserSessionState(v27, v25) + 56744);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v2,
        v26,
        v28,
        2u,
        7u,
        0xEu,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
        v59);
    }
    return 0LL;
  }
  *v64 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v30 = 0;
  }
  v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    W32GetCurrentWin32kSessionId();
    v34 = W32GetUserSessionState(v33, v32);
    WPP_RECORDER_AND_TRACE_SF_Ld(WPP_GLOBAL_Control->Logger, v30, v31, *(void **)(v34 + 56744), v55, v56, v57, v58);
  }
  v35 = v64 + 4;
  v36 = 0;
  v72 = 0;
  v37 = (unsigned int)***v3;
  v64[1] = v37;
  v38 = (__int64)&v64[18 * v37 + 4];
  v39 = (*v3)[14];
  while ( v39 )
  {
    v40 = *((_QWORD *)v39 + 5);
    if ( (*(_DWORD *)(v40 + 24) & 1) != 0 )
    {
      *(_OWORD *)(v35 + 2) = *(_OWORD *)(v40 + 28);
      *(_OWORD *)(v35 + 6) = *(_OWORD *)(*((_QWORD *)v39 + 5) + 44LL);
      *((_WORD *)v35 + 20) = *(_WORD *)(*((_QWORD *)v39 + 5) + 60LL);
      v35[16] = *(unsigned __int16 *)(*((_QWORD *)(*v3)[14] + 5) + 62LL);
      if ( *(_WORD *)(*((_QWORD *)(*v3)[14] + 5) + 62LL) != *(_WORD *)(*((_QWORD *)v39 + 5) + 62LL) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 520);
      }
      if ( *(_WORD *)(*((_QWORD *)(*v3)[14] + 5) + 62LL) > *(_WORD *)(*((_QWORD *)v39 + 5) + 60LL) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 522);
      }
      if ( (unsigned int)HdevFromMonitor((__int64)v39) != -1 )
      {
        *(_QWORD *)v35 = *(_QWORD *)v39;
      }
      v42 = (WPP_TRACE_CONTROL_BLOCK *)(unsigned int)v35[14];
      *((_QWORD *)v35 + 6) = v38;
      v65 = v38 + 20LL * (_QWORD)v42;
      if ( (_DWORD)v42 )
      {
        v67 = *((_QWORD *)v39 + 10);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v43 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v43 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v44 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v44 = 0;
        }
        if ( v43 || v44 )
        {
          v45 = W32GetUserSessionState(WPP_GLOBAL_Control, v41);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v43,
            v44,
            *(void **)(v45 + 56744),
            5u,
            7u,
            0x10u,
            (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
            v67);
        }
        v46 = *((_QWORD *)v35 + 6);
        v73 = v35[14];
        v47 = GreGetMonitorHash(v67, (__int64)&v73, v46);
        v48 = v73;
        v41 = 0LL;
        v68 = v47;
        if ( v47 < 0 || v73 != v35[14] )
        {
          if ( v73 != v35[14] )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 545);
            v48 = v73;
            v41 = 0LL;
          }
          v42 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v49 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v49 = 0;
          }
          v50 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v49 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v51 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
            LODWORD(v61) = v48;
            LODWORD(v59) = v68;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v49,
              v50,
              *(void **)(v51 + 56744),
              3u,
              7u,
              0x11u,
              (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
              v59,
              v61);
            v41 = 0LL;
          }
          *((_QWORD *)v35 + 6) = 0LL;
          v35[14] = 0;
        }
        v36 = v72;
      }
      if ( v39 == *(int **)(GetDispInfo(v42, v41) + 104) )
      {
        *((_DWORD *)v22 + 2) = v36;
      }
      v53 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v69 = v53;
      v71 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v53 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v63 = *(_QWORD *)v35;
        v54 = W32GetUserSessionState(v35, v52);
        v36 = v72;
        HIDWORD(v61) = HIDWORD(v63);
        WPP_RECORDER_AND_TRACE_SF_dqddddddddd(
          WPP_GLOBAL_Control->Logger,
          v69,
          v71,
          *(void **)(v54 + 56744),
          v55,
          v56,
          v57,
          v58);
        v22 = (const struct CMonitorTopology *)v64;
        v3 = v62;
      }
      v38 = v65;
      v72 = ++v36;
    }
    v39 = (int *)*((_QWORD *)v39 + 7);
    v35 += 18;
  }
  if ( *((_DWORD *)v22 + 1) != v36 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 578);
  }
  if ( !*((_DWORD *)v22 + 1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 579);
  }
  CMonitorTopology::ValidateTopology(v22);
  return v22;
}
