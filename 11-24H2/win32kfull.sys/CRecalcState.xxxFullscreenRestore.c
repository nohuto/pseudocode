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
  struct tagTHREADINFO *v6; // rcx
  char v7; // bl
  char v8; // di
  __int64 UserSessionState; // rax
  __int64 *CurrentMonitorDataFromId; // rax
  __int64 v11; // rcx
  char v12; // bl
  char v13; // r15
  char v14; // r12
  __int64 v15; // rax
  struct CRecalcContext *v16; // r15
  __int64 v17; // rax
  __int64 Prop; // rax
  int v19; // edx
  char v20; // r15
  char v21; // r12
  __int64 v22; // rax
  LONG v23; // ecx
  char v24; // r15
  char v25; // r12
  __int64 v26; // rax
  unsigned int v27; // r8d
  __m128i v28; // xmm1
  __int64 v29; // rdx
  char v30; // di
  __int64 v31; // rax
  struct tagRECT v32; // [rsp+40h] [rbp-58h] BYREF
  __m128i v33[4]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v34; // [rsp+A0h] [rbp+8h]

  if ( !*((_BYTE *)this + 61) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1072);
  }
  if ( a2[2] != PtiCurrent((__int64)this, (__int64)a2) )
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
  v6 = a2[5];
  if ( (*((_BYTE *)v6 + 20) & 0x40) != 0 )
  {
    if ( (*((_BYTE *)v6 + 31) & 0x20) != 0 )
    {
      v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
        && WPP_GLOBAL_Control->Level >= 2u;
      v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v7,
          v8,
          *(void **)(UserSessionState + 56744),
          2u,
          7u,
          0x20u,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
      }
      return;
    }
    CurrentMonitorDataFromId = (__int64 *)CMonitorTopology::GetCurrentMonitorDataFromId(
                                            (const struct CMonitorTopology::MonitorId *)(*((_QWORD *)this + 9) + 48LL),
                                            0);
    v34 = ValidateHmonitor(*CurrentMonitorDataFromId);
    v12 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v11 = WPP_GLOBAL_Control->Flags[0], (v11 & 0x40) == 0)
      || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v13 = 0;
    }
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v15 = W32GetUserSessionState(v11);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(v15 + 56744),
        4u,
        7u,
        0x21u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
    }
    v16 = a4;
    AdvancedWindowPos::xxxMigrateWindow((__int64)a2, v34, a3, 0LL, 0LL, 2u, (__int64)a4 + 4, 0LL);
  }
  else
  {
    v17 = W32GetUserSessionState(v6);
    v12 = 1;
    Prop = GetProp((__int64)a2, *(unsigned __int16 *)(v17 + 42534), 1u);
    v19 = 0;
    if ( Prop && (*(_DWORD *)(Prop + 16) & 2) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v20 = 0;
      }
      v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v22 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v20,
          v21,
          *(void **)(v22 + 56744),
          4u,
          7u,
          0x22u,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
      }
      v19 = 1;
      v23 = 343;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v24 = 0;
      }
      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          *(void **)(v26 + 56744),
          4u,
          7u,
          0x23u,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
        v19 = 0;
      }
      v23 = 347;
    }
    v16 = a4;
    v27 = v19;
    v28 = *(__m128i *)((char *)this + 28);
    v29 = *((_QWORD *)this + 9);
    v32 = *(struct tagRECT *)((char *)this + 44);
    v33[0] = v28;
    AdvancedWindowPos::xxxRestoreToPosAndState((__int64)a2, v29, v27, v33, &v32, v23, (int *)a4 + 1);
  }
  if ( (*((_BYTE *)a2[5] + 20) & 0x40) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v12 = 0;
    }
    v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v31 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v30,
        *(void **)(v31 + 56744),
        2u,
        7u,
        0x24u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
    }
  }
  *(_DWORD *)v16 = 7;
  *((_DWORD *)v16 + 4) = *(_DWORD *)(*((_QWORD *)this + 2) + 12LL);
}
