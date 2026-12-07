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
  int v2; // edx
  __int64 v4; // r15
  char v5; // si
  char v6; // r14
  __int64 UserSessionState; // rax
  __int64 v8; // rcx
  char v9; // si
  char v10; // bp
  __int64 v11; // rax

  v1 = (const struct tagWND *)*((_QWORD *)a1 + 2);
  v2 = *((_DWORD *)a1 + 50) & 0x400000;
  v4 = *((_QWORD *)v1 + 2);
  if ( (*((_DWORD *)a1 + 50) & 0x8000) != 0 )
  {
    if ( v2 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 6497);
    }
    if ( ShouldAdjustModernAppFramePriority(v1) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v5 = 0;
      }
      v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v6,
          *(void **)(UserSessionState + 56744),
          4u,
          1u,
          0x5Du,
          (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
      }
      ForegroundBoost::SetForegroundPriority(v4, 1LL, 8LL);
      *((_DWORD *)a1 + 50) |= 0x400000u;
    }
  }
  else if ( v2
         && (!*(_QWORD *)(W32GetUserSessionState(a1) + 20080)
          || *(_QWORD *)(*((_QWORD *)v1 + 2) + 464LL) != *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v8) + 20080)
                                                                   + 464LL)) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v9 = 0;
    }
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(v11 + 56744),
        4u,
        1u,
        0x5Eu,
        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
    }
    ForegroundBoost::SetForegroundPriority(v4, 0LL, 8LL);
  }
}
