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
  __int64 v7; // rdx
  char v8; // bp
  char v9; // r12
  char v10; // r15
  __int64 v11; // rdi
  int v12; // ebx
  __int64 UserSessionState; // rax
  __int64 v14; // rcx
  int WindowState; // edi
  const char *StateString; // rax
  void *v17; // r9
  unsigned int v18; // r8d
  __m128i v19; // xmm1
  __int64 v20; // rdx
  struct tagRECT v21; // [rsp+50h] [rbp-48h] BYREF
  __m128i v22; // [rsp+60h] [rbp-38h] BYREF

  v3 = 0;
  if ( *((_BYTE *)this + 61) || (*(_BYTE *)(*((_QWORD *)a2 + 5) + 20LL) & 0x40) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1184);
  }
  if ( *((struct tagTHREADINFO **)a2 + 2) != PtiCurrent() )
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
  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v10 = 0;
  }
  if ( v9 || v10 )
  {
    v11 = *(_QWORD *)a2;
    v12 = *(_DWORD *)(*((_QWORD *)this + 2) + 12LL);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 56744),
      5u,
      7u,
      0x25u,
      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
      v11,
      v12);
    v3 = 0;
  }
  WindowState = AdvancedWindowPos::GetWindowState(a2);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v14 = WPP_GLOBAL_Control->Flags[0];
    if ( (v14 & 0x40) != 0 && WPP_GLOBAL_Control->Level >= 5u )
    {
      v3 = 1;
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v8 = 0;
  }
  if ( v3 || v8 )
  {
    W32GetUserSessionState(v14, WPP_GLOBAL_Control);
    StateString = AdvancedWindowPos::GetStateString(WindowState);
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v3,
      v8,
      v17,
      5u,
      7u,
      0x26u,
      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
      StateString);
  }
  v18 = *((_DWORD *)this + 6);
  v19 = *(__m128i *)((char *)this + 28);
  v20 = *((_QWORD *)this + 9);
  v21 = *(struct tagRECT *)((char *)this + 44);
  v22 = v19;
  if ( AdvancedWindowPos::xxxRestoreToPosAndState((__int64)a2, v20, v18, &v22, &v21, 331, (int *)a3 + 1) )
  {
    *(_DWORD *)a3 = 7;
    *((_DWORD *)a3 + 4) = *(_DWORD *)(*((_QWORD *)this + 2) + 12LL);
  }
}
