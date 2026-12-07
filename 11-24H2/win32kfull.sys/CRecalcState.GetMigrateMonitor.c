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
  char v11; // r14
  char v12; // di
  __int64 v13; // rbx
  __int64 UserSessionState; // rax
  char v16; // bl
  const struct CMonitorTopology::MonitorData *CurrentMonitorDataFromId; // rax
  __int64 v18; // rdx
  __int64 *v19; // r10
  char v20; // r14
  char v21; // bl
  __int64 v22; // rax
  const struct CMonitorTopology::MonitorData *v23; // rax
  char v24; // bl
  __int64 v25; // rax
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v26; // r8
  unsigned int *v27; // r9
  struct CRecalcContext *v28; // rbx
  struct tagRECT v29; // xmm0
  char v30; // r12
  char v31; // bl
  __int64 v32; // rax
  char v33; // r13
  __int64 v34; // rbx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // r15
  char v38; // r12
  _DWORD *v39; // rax
  int v40; // ebx
  int v41; // edi
  int v42; // esi
  int v43; // ebp
  __int64 v44; // rax
  WPP_TRACE_CONTROL_BLOCK *v45; // rcx
  char v46; // bl
  __int64 v47; // rax
  __int64 v48; // [rsp+40h] [rbp-C8h]
  char v49; // [rsp+60h] [rbp-A8h]
  char v50; // [rsp+60h] [rbp-A8h]
  struct tagRECT v51; // [rsp+70h] [rbp-98h] BYREF
  struct CRecalcContext *v52; // [rsp+80h] [rbp-88h]
  struct tagRECT v53[2]; // [rsp+88h] [rbp-80h] BYREF
  int v54; // [rsp+A8h] [rbp-60h]

  v4 = a3;
  v52 = a3;
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !*((_QWORD *)this + 9) )
    {
      v51.left = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1384);
    }
    v8 = *((_QWORD *)a2 + 5);
    v9 = (struct tagRECT *)((char *)this + 44);
    if ( (*(_BYTE *)(v8 + 31) & 0x20) == 0 )
    {
      v9 = (struct tagRECT *)(v8 + 88);
    }
    v10 = (CMonitorTopology *)*((_QWORD *)this + 2);
    v51 = *v9;
    a4 = CMonitorTopology::MonitorDataFromRect(v10, a2, &v51);
    if ( !a4 )
    {
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v13 = *(_QWORD *)a2;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(UserSessionState + 56744),
          2u,
          7u,
          0x30u,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
          v13);
        v4 = v52;
      }
      *(_DWORD *)v4 = 2;
      return 0LL;
    }
  }
  v16 = CRecalcState::ShouldMinimizeOnMonitorRemove(this, a2, a4, v4);
  CurrentMonitorDataFromId = CMonitorTopology::GetCurrentMonitorDataFromId(
                               (const struct CMonitorTopology::MonitorData *)((char *)a4 + 48),
                               v16);
  *(_QWORD *)&v51.left = CurrentMonitorDataFromId;
  v19 = (__int64 *)CurrentMonitorDataFromId;
  v20 = 1;
  if ( v16 )
  {
    if ( !CurrentMonitorDataFromId
      || (v18 = *((_QWORD *)this + 2),
          (const struct CMonitorTopology::MonitorData *)(v18 + 8 * (9LL * *(unsigned int *)(v18 + 8) + 2)) == a4)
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
        || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v21 = 0;
      }
      v49 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v22 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v21,
          v49,
          *(void **)(v22 + 56744),
          4u,
          7u,
          0x31u,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
      }
      v23 = CMonitorTopology::GetCurrentMonitorDataFromId(
              (const struct CMonitorTopology::MonitorId *)(*((_QWORD *)this + 2)
                                                         + 8
                                                         * (*(unsigned int *)(*((_QWORD *)this + 2) + 8LL)
                                                          + 8 * (*(unsigned int *)(*((_QWORD *)this + 2) + 8LL) + 1LL))),
              0);
      v19 = *(__int64 **)&v51.left;
      if ( v23 != *(const struct CMonitorTopology::MonitorData **)&v51.left )
      {
        goto LABEL_61;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v24 = 0;
    }
    v50 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v24,
        v50,
        *(void **)(v25 + 56744),
        4u,
        7u,
        0x32u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
    }
    if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
    {
      return 0LL;
    }
    if ( (*((_DWORD *)a2 + 96) & 0x10) != 0 )
    {
      v28 = v52;
      WindowActions::xxxInterceptMinimizeOnMigrate(a2, a4, (struct CRecalcContext *)((char *)v52 + 4), v27);
      *(_DWORD *)v28 = 4;
      return 0LL;
    }
    v29 = *(struct tagRECT *)((char *)this + 28);
    v30 = 0;
    v53[0].right = 2;
    *(_QWORD *)&v53[0].left = 0LL;
    v53[1] = v29;
    v53[0].bottom = 19;
    v54 = 0;
    AdvancedWindowPos::xxxApplyWindowPos(a2, v53, v26);
    if ( (*(_BYTE *)(*((_QWORD *)a2 + 5) + 31LL) & 0x20) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v31 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v31 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v20 = 0;
      }
      if ( v31 || v20 )
      {
        v32 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v31,
          v20,
          *(void **)(v32 + 56744),
          5u,
          7u,
          0x33u,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
      }
      *(_DWORD *)v52 = 3;
      return 0LL;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      v30 = WPP_GLOBAL_Control->Level >= 3u;
    }
    v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v34 = *(_QWORD *)a2;
      v35 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v30,
        v33,
        *(void **)(v35 + 56744),
        3u,
        7u,
        0x34u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        v34);
    }
    v19 = *(__int64 **)&v51.left;
  }
LABEL_60:
  if ( !v19 )
  {
    v45 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v46 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v46 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v20 = 0;
    }
    if ( v46 || v20 )
    {
      v47 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v46,
        v20,
        *(void **)(v47 + 56744),
        5u,
        7u,
        0x36u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
    }
    return *(struct tagMONITOR **)(GetDispInfo(v45, v18) + 104);
  }
LABEL_61:
  v36 = ValidateHmonitor(*v19);
  v37 = v36;
  v38 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v20 = 0;
  }
  if ( v38 || v20 )
  {
    v39 = *(_DWORD **)(v36 + 40);
    v40 = v39[10];
    v41 = v39[9];
    v42 = v39[8];
    v43 = v39[7];
    v44 = W32GetUserSessionState(0LL);
    LODWORD(v48) = v43;
    WPP_RECORDER_AND_TRACE_SF_dddd(
      WPP_GLOBAL_Control->Logger,
      v38,
      v20,
      *(void **)(v44 + 56744),
      5u,
      7u,
      0x35u,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
      v48,
      v42,
      v41,
      v40);
  }
  return (struct tagMONITOR *)v37;
}
