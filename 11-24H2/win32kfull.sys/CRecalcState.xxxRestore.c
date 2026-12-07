/*
 * XREFs of ?xxxRestore@CRecalcState@@QEAAXPEAUtagWND@@PEAVCRecalcContext@@@Z
 * Callers:
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     IsImmersiveBand
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

void __fastcall CRecalcState::xxxRestore(CRecalcState *this, struct tagWND *a2, struct CRecalcContext *a3)
{
  char v3; // bl
  char v7; // bp
  char v8; // r12
  char v9; // r15
  __int64 v10; // rdi
  int v11; // ebx
  __int64 UserSessionState; // rax
  __int64 v13; // rcx
  int WindowState; // edi
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *StateString; // rax
  void *v19; // r9
  unsigned int v20; // r8d
  __m128i v21; // xmm1
  __int64 v22; // rdx
  struct tagRECT v23; // [rsp+50h] [rbp-48h] BYREF
  __m128i v24; // [rsp+60h] [rbp-38h] BYREF

  v3 = 0;
  if ( *((_BYTE *)this + 61) || (*(_BYTE *)(*((_QWORD *)a2 + 5) + 20LL) & 0x40) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1184);
  }
  if ( *((struct tagTHREADINFO **)a2 + 2) != PtiCurrent((__int64)this, (__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1185);
  }
  if ( (unsigned int)IsImmersiveBand((__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1186);
  }
  if ( !*((_QWORD *)this + 9) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1187);
  }
  v7 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  if ( v8 || v9 )
  {
    v10 = *(_QWORD *)a2;
    v11 = *(_DWORD *)(*((_QWORD *)this + 2) + 12LL);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 56744),
      5u,
      7u,
      0x25u,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
      v10,
      v11);
    v3 = 0;
  }
  WindowState = AdvancedWindowPos::GetWindowState(a2);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v13 = WPP_GLOBAL_Control->Flags[0];
    if ( (v13 & 0x40) != 0 && WPP_GLOBAL_Control->Level >= 5u )
    {
      v3 = 1;
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v7 = 0;
  }
  if ( v3 || v7 )
  {
    v15 = W32GetUserSessionState(v13);
    StateString = AdvancedWindowPos::GetStateString(WindowState, v16, v17, *(_QWORD *)(v15 + 56744));
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v3,
      v7,
      v19,
      5u,
      7u,
      0x26u,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
      StateString);
  }
  v20 = *((_DWORD *)this + 6);
  v21 = *(__m128i *)((char *)this + 28);
  v22 = *((_QWORD *)this + 9);
  v23 = *(struct tagRECT *)((char *)this + 44);
  v24 = v21;
  if ( AdvancedWindowPos::xxxRestoreToPosAndState((__int64)a2, v22, v20, &v24, &v23, 331, (int *)a3 + 1) )
  {
    *(_DWORD *)a3 = 7;
    *((_DWORD *)a3 + 4) = *(_DWORD *)(*((_QWORD *)this + 2) + 12LL);
  }
}
