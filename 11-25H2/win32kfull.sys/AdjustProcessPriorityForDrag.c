/*
 * XREFs of ?AdjustProcessPriorityForDrag@@YAXPEAUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callees:
 *     ?ShouldAdjustModernAppFramePriority@@YA_NPEBUtagWND@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall AdjustProcessPriorityForDrag(struct MOVESIZEDATA *a1)
{
  const struct tagWND *v1; // rdi
  __int64 v2; // rdx
  __int64 v4; // r15
  __int64 v5; // rdx
  char v6; // si
  char v7; // r14
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // si
  char v12; // bp
  __int64 v13; // rax

  v1 = (const struct tagWND *)*((_QWORD *)a1 + 2);
  v2 = *((_DWORD *)a1 + 50) & 0x400000;
  v4 = *((_QWORD *)v1 + 2);
  if ( (*((_DWORD *)a1 + 50) & 0x8000) != 0 )
  {
    if ( (_DWORD)v2 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 6509);
    }
    if ( ShouldAdjustModernAppFramePriority(v1, v2) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v6 = 0;
      }
      v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v6,
          v7,
          *(void **)(UserSessionState + 56744),
          4u,
          1u,
          0x5Du,
          (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
      }
      ForegroundBoost::SetForegroundPriority(v4, 1LL, 8LL);
      *((_DWORD *)a1 + 50) |= 0x400000u;
    }
  }
  else if ( (_DWORD)v2
         && (!*(_QWORD *)(W32GetUserSessionState(a1, v2) + 20080)
          || *(_QWORD *)(*((_QWORD *)v1 + 2) + 464LL) != *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v9) + 20080)
                                                                   + 464LL)) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v11 = 0;
    }
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(v13 + 56744),
        4u,
        1u,
        0x5Eu,
        (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
    }
    ForegroundBoost::SetForegroundPriority(v4, 0LL, 8LL);
  }
}
