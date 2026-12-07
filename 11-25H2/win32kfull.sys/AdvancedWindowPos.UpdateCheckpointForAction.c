/*
 * XREFs of ?UpdateCheckpointForAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUCHECKPOINT@@AEBUtagRECT@@W4ActionModifier@1@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?SetRestoreToArrangeRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall AdvancedWindowPos::UpdateCheckpointForAction(
        const struct tagWND *a1,
        CHECKPOINT *a2,
        const struct tagRECT *a3,
        char a4)
{
  char v7; // bl
  char v8; // si
  __int64 UserSessionState; // rax
  char v10; // bl
  char v11; // si
  __int64 v12; // rax
  char v13; // bl
  char v14; // si
  __int64 v15; // rax

  if ( (a4 & 0x10) != 0 )
  {
    v7 = 1;
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v7 = 0;
    }
    if ( v8 || v7 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v7,
        *(void **)(UserSessionState + 56744),
        5u,
        4u,
        0x54u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    *((_DWORD *)a2 + 4) &= 0xFFFFFFF1;
  }
  else if ( (a4 & 0x20) != 0 )
  {
    v10 = 1;
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v10 = 0;
    }
    if ( v11 || v10 )
    {
      v12 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v10,
        *(void **)(v12 + 56744),
        5u,
        4u,
        0x55u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    *((_DWORD *)a2 + 4) = *((_DWORD *)a2 + 4) & 0xFFFFFFF1 | 2;
  }
  else if ( (a4 & 0x40) != 0 )
  {
    v13 = 1;
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v13 = 0;
    }
    if ( v14 || v13 )
    {
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v13,
        *(void **)(v15 + 56744),
        5u,
        4u,
        0x56u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    *((_DWORD *)a2 + 4) = *((_DWORD *)a2 + 4) & 0xFFFFFFF1 | 8;
    CHECKPOINT::SetRestoreToArrangeRect(a2, a1, a3);
  }
}
