/*
 * XREFs of ?xxxFullscreenRestore@CRecalcState@@QEAAXPEAUtagWND@@AEBVCMonitorTopology@@PEAVCRecalcContext@@@Z
 * Callers:
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     ?GetCurrentMonitorDataFromId@CMonitorTopology@@SAPEBUMonitorData@1@AEBUMonitorId@1@_N@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV5@W4MigrateWindowOptions@@PEAKPEAU6@@Z
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     _GetProp
 *     IsImmersiveBand
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CRecalcState::xxxFullscreenRestore(
        CRecalcState *this,
        struct tagTHREADINFO **a2,
        const struct CMonitorTopology *a3,
        struct CRecalcContext *a4)
{
  __int64 v6; // rdx
  struct tagTHREADINFO *v7; // rcx
  char v8; // bl
  char v9; // di
  __int64 UserSessionState; // rax
  __int64 *CurrentMonitorDataFromId; // rax
  __int64 v12; // rcx
  char v13; // bl
  char v14; // r15
  char v15; // r12
  __int64 v16; // rax
  struct CRecalcContext *v17; // r15
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 Prop; // rax
  int v21; // edx
  char v22; // r15
  char v23; // r12
  __int64 v24; // rax
  LONG v25; // ecx
  char v26; // r15
  char v27; // r12
  __int64 v28; // rax
  unsigned int v29; // r8d
  __m128i v30; // xmm1
  __int64 v31; // rdx
  char v32; // di
  __int64 v33; // rax
  struct tagRECT v34; // [rsp+40h] [rbp-58h] BYREF
  __m128i v35[4]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v36; // [rsp+A0h] [rbp+8h]

  if ( !*((_BYTE *)this + 61) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1072);
  }
  if ( a2[2] != PtiCurrent() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1073);
  }
  if ( (unsigned int)IsImmersiveBand((__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1074);
  }
  if ( !*((_QWORD *)this + 9) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1075);
  }
  v7 = a2[5];
  if ( (*((_BYTE *)v7 + 20) & 0x40) != 0 )
  {
    if ( (*((_BYTE *)v7 + 31) & 0x20) != 0 )
    {
      v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
        && WPP_GLOBAL_Control->Level >= 2u;
      v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v8,
          v9,
          *(void **)(UserSessionState + 56744),
          2u,
          7u,
          0x20u,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
      }
      return;
    }
    CurrentMonitorDataFromId = (__int64 *)CMonitorTopology::GetCurrentMonitorDataFromId(
                                            (const struct CMonitorTopology::MonitorId *)(*((_QWORD *)this + 9) + 48LL),
                                            0LL);
    v36 = ValidateHmonitor(*CurrentMonitorDataFromId);
    v13 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v12 = WPP_GLOBAL_Control->Flags[0], (v12 & 0x40) == 0)
      || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v14 = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = W32GetUserSessionState(v12, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(v16 + 56744),
        4u,
        7u,
        0x21u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
    }
    v17 = a4;
    AdvancedWindowPos::xxxMigrateWindow((__int64)a2, v36, a3, 0LL, 0LL, 2u, (__int64)a4 + 4, 0LL);
  }
  else
  {
    v19 = W32GetUserSessionState(v7, v6);
    v13 = 1;
    Prop = GetProp((__int64)a2, *(unsigned __int16 *)(v19 + 42534), 1u);
    v21 = 0;
    if ( Prop && (*(_DWORD *)(Prop + 16) & 2) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v22 = 0;
      }
      v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v24 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          *(void **)(v24 + 56744),
          4u,
          7u,
          0x22u,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
      }
      v21 = 1;
      v25 = 343;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v26 = 0;
      }
      v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v26,
          v27,
          *(void **)(v28 + 56744),
          4u,
          7u,
          0x23u,
          (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
        v21 = 0;
      }
      v25 = 347;
    }
    v17 = a4;
    v29 = v21;
    v30 = *(__m128i *)((char *)this + 28);
    v31 = *((_QWORD *)this + 9);
    v34 = *(struct tagRECT *)((char *)this + 44);
    v35[0] = v30;
    AdvancedWindowPos::xxxRestoreToPosAndState((__int64)a2, v31, v29, v35, &v34, v25, (int *)a4 + 1);
  }
  if ( (*((_BYTE *)a2[5] + 20) & 0x40) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v13 = 0;
    }
    v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v32,
        *(void **)(v33 + 56744),
        2u,
        7u,
        0x24u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
    }
  }
  *(_DWORD *)v17 = 7;
  *((_DWORD *)v17 + 4) = *(_DWORD *)(*((_QWORD *)this + 2) + 12LL);
}
