/*
 * XREFs of ?MarkWindowAsArranged@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxCommitMoveSizeOld@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YA_NPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 * Callees:
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall AdvancedWindowPos::MarkWindowAsArranged(AdvancedWindowPos *this, struct tagWND *a2)
{
  char v2; // di
  __int64 v4; // rcx
  char v5; // si
  __int64 v6; // rbx
  __int64 UserSessionState; // rax

  v2 = 1;
  SetOrClrWF(1, this, 0xD910u, 1);
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v2 = 0;
  }
  if ( v5 || v2 )
  {
    v6 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(v4, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v5,
      v2,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x29u,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
      v6);
  }
}
