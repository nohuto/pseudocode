/*
 * XREFs of ?xxxShowWindowViaSetWindowPos@@YAXPEAUtagWND@@I@Z
 * Callers:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 * Callees:
 *     ?TrackedWindowPosChanged@NotifyShell@@YAXPEAUtagWND@@_N@Z
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     xxxSetWindowPos
 */

void __fastcall xxxShowWindowViaSetWindowPos(struct tagWND *a1, int a2)
{
  struct tagWND *v4; // rdx
  char v5; // bl
  char v6; // si
  __int64 UserSessionState; // rax

  xxxSetWindowPos(a1, 0, 0, a2);
  if ( (a2 & 0x100000) != 0 )
  {
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 56744),
        4u,
        0xCu,
        0x10u,
        &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
        a1,
        a2);
    }
    LOBYTE(v4) = 1;
    NotifyShell::TrackedWindowPosChanged(a1, v4);
  }
}
