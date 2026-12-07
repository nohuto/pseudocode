/*
 * XREFs of ?GetMigrateMonitor@CRecalcState@@QEAAPEAUtagMONITOR@@PEAUtagWND@@PEAVCRecalcContext@@PEBUMonitorData@CMonitorTopology@@@Z
 * Callers:
 *     ?xxxMigrate@CRecalcState@@QEAAXPEAUtagWND@@PEAUtagRECT@@PEAVCMonitorTopology@@PEAVCRecalcContext@@@Z
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAA_NPEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     ?GetCurrentMonitorDataFromId@CMonitorTopology@@SAPEBUMonitorData@1@AEBUMonitorId@1@_N@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     ?ShouldMinimizeOnMonitorRemove@CRecalcState@@AEAA_NPEAUtagWND@@PEBUMonitorData@CMonitorTopology@@PEBVCRecalcContext@@@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxInterceptMinimizeOnMigrate@WindowActions@@YAXPEAUtagWND@@PEBUMonitorData@CMonitorTopology@@PEAK@Z
 *     __security_check_cookie
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

struct tagMONITOR *__fastcall CRecalcState::GetMigrateMonitor(
        CRecalcState *this,
        struct tagWND *a2,
        struct CRecalcContext *a3,
        const struct CMonitorTopology::MonitorData *a4)
{
  struct CRecalcContext *v4; // rbx
  __int64 v8; // rcx
  struct tagRECT *v9; // rax
  CMonitorTopology *v10; // rcx
  __int64 v11; // rdx
  char v12; // r14
  char v13; // di
  __int64 v14; // rbx
  __int64 UserSessionState; // rax
  __int64 v17; // rdx
  char v18; // bl
  const struct CMonitorTopology::MonitorData *CurrentMonitorDataFromId; // rax
  __int64 v20; // rdx
  __int64 *v21; // r10
  char v22; // r14
  char v23; // bl
  __int64 v24; // rax
  const struct CMonitorTopology::MonitorData *v25; // rax
  char v26; // bl
  __int64 v27; // rax
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v28; // r8
  unsigned int *v29; // r9
  struct CRecalcContext *v30; // rbx
  struct tagRECT v31; // xmm0
  char v32; // r12
  char v33; // bl
  __int64 v34; // rax
  char v35; // r13
  __int64 v36; // rbx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // r15
  char v40; // r12
  _DWORD *v41; // rax
  int v42; // ebx
  int v43; // edi
  int v44; // esi
  int v45; // ebp
  __int64 v46; // rax
  WPP_TRACE_CONTROL_BLOCK *v47; // rcx
  char v48; // bl
  __int64 v49; // rax
  __int64 v50; // [rsp+40h] [rbp-C8h]
  char v51; // [rsp+60h] [rbp-A8h]
  char v52; // [rsp+60h] [rbp-A8h]
  struct tagRECT v53; // [rsp+70h] [rbp-98h] BYREF
  struct CRecalcContext *v54; // [rsp+80h] [rbp-88h]
  struct tagRECT v55[2]; // [rsp+88h] [rbp-80h] BYREF
  int v56; // [rsp+A8h] [rbp-60h]

  v4 = a3;
  v54 = a3;
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !*((_QWORD *)this + 9) )
    {
      v53.left = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1384);
    }
    v8 = *((_QWORD *)a2 + 5);
    v9 = (struct tagRECT *)((char *)this + 44);
    if ( (*(_BYTE *)(v8 + 31) & 0x20) == 0 )
    {
      v9 = (struct tagRECT *)(v8 + 88);
    }
    v10 = (CMonitorTopology *)*((_QWORD *)this + 2);
    v53 = *v9;
    a4 = CMonitorTopology::MonitorDataFromRect(v10, a2, &v53);
    if ( !a4 )
    {
      v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v14 = *(_QWORD *)a2;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v12,
          v13,
          *(void **)(UserSessionState + 56744),
          2u,
          7u,
          0x30u,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
          v14);
        v4 = v54;
      }
      *(_DWORD *)v4 = 2;
      return 0LL;
    }
  }
  LOBYTE(v17) = CRecalcState::ShouldMinimizeOnMonitorRemove(this, a2, a4, v4);
  v18 = v17;
  CurrentMonitorDataFromId = CMonitorTopology::GetCurrentMonitorDataFromId(
                               (const struct CMonitorTopology::MonitorData *)((char *)a4 + 48),
                               v17);
  *(_QWORD *)&v53.left = CurrentMonitorDataFromId;
  v21 = (__int64 *)CurrentMonitorDataFromId;
  v22 = 1;
  if ( v18 )
  {
    if ( !CurrentMonitorDataFromId
      || (v20 = *((_QWORD *)this + 2),
          (const struct CMonitorTopology::MonitorData *)(v20 + 8 * (9LL * *(unsigned int *)(v20 + 8) + 2)) == a4)
      || *((_DWORD *)CurrentMonitorDataFromId + 14) <= 1u )
    {
      if ( CurrentMonitorDataFromId )
      {
        goto LABEL_60;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v23 = 0;
      }
      v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v23,
          v51,
          *(void **)(v24 + 56744),
          4u,
          7u,
          0x31u,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
      }
      v25 = CMonitorTopology::GetCurrentMonitorDataFromId(
              (const struct CMonitorTopology::MonitorId *)(*((_QWORD *)this + 2)
                                                         + 8
                                                         * (*(unsigned int *)(*((_QWORD *)this + 2) + 8LL)
                                                          + 8 * (*(unsigned int *)(*((_QWORD *)this + 2) + 8LL) + 1LL))),
              0LL);
      v21 = *(__int64 **)&v53.left;
      if ( v25 != *(const struct CMonitorTopology::MonitorData **)&v53.left )
      {
        goto LABEL_61;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v26 = 0;
    }
    v52 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v26,
        v52,
        *(void **)(v27 + 56744),
        4u,
        7u,
        0x32u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
    }
    if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
    {
      return 0LL;
    }
    if ( (*((_DWORD *)a2 + 96) & 0x10) != 0 )
    {
      v30 = v54;
      WindowActions::xxxInterceptMinimizeOnMigrate(a2, a4, (struct CRecalcContext *)((char *)v54 + 4), v29);
      *(_DWORD *)v30 = 4;
      return 0LL;
    }
    v31 = *(struct tagRECT *)((char *)this + 28);
    v32 = 0;
    v55[0].right = 2;
    *(_QWORD *)&v55[0].left = 0LL;
    v55[1] = v31;
    v55[0].bottom = 19;
    v56 = 0;
    AdvancedWindowPos::xxxApplyWindowPos(a2, v55, v28);
    if ( (*(_BYTE *)(*((_QWORD *)a2 + 5) + 31LL) & 0x20) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v33 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v22 = 0;
      }
      if ( v33 || v22 )
      {
        v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v33,
          v22,
          *(void **)(v34 + 56744),
          5u,
          7u,
          0x33u,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
      }
      *(_DWORD *)v54 = 3;
      return 0LL;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      v32 = WPP_GLOBAL_Control->Level >= 3u;
    }
    v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v32 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v36 = *(_QWORD *)a2;
      v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v32,
        v35,
        *(void **)(v37 + 56744),
        3u,
        7u,
        0x34u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        v36);
    }
    v21 = *(__int64 **)&v53.left;
  }
LABEL_60:
  if ( !v21 )
  {
    v47 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v48 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v48 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v22 = 0;
    }
    if ( v48 || v22 )
    {
      v49 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v48,
        v22,
        *(void **)(v49 + 56744),
        5u,
        7u,
        0x36u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
    }
    return *(struct tagMONITOR **)(GetDispInfo(v47, v20) + 104);
  }
LABEL_61:
  v38 = ValidateHmonitor(*v21);
  v39 = v38;
  v40 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v22 = 0;
  }
  if ( v40 || v22 )
  {
    v41 = *(_DWORD **)(v38 + 40);
    v42 = v41[10];
    v43 = v41[9];
    v44 = v41[8];
    v45 = v41[7];
    v46 = W32GetUserSessionState(0LL, WPP_GLOBAL_Control);
    LODWORD(v50) = v45;
    WPP_RECORDER_AND_TRACE_SF_dddd(
      WPP_GLOBAL_Control->Logger,
      v40,
      v22,
      *(void **)(v46 + 56744),
      5u,
      7u,
      0x35u,
      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
      v50,
      v44,
      v43,
      v42);
  }
  return (struct tagMONITOR *)v39;
}
