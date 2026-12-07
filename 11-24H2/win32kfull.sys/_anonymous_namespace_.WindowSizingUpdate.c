/*
 * XREFs of _anonymous_namespace_::WindowSizingUpdate
 * Callers:
 *     ?PositioningChanged@NotifyShell@@YAXPEAUtagWND@@AEBUtagCVR@@@Z
 * Callees:
 *     _anonymous_namespace_::NotifyShellWindowPosChangedCommon
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

int __fastcall anonymous_namespace_::WindowSizingUpdate(const struct tagWND *a1)
{
  unsigned int *v2; // rax
  char v3; // bl
  char v4; // si
  __int64 UserSessionState; // rax

  LODWORD(v2) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 720LL) + 380LL);
  if ( ((unsigned __int8)v2 & 1) != 0 )
  {
    anonymous_namespace_::NotifyShellWindowPosChangedCommon(a1, 0, 1, 6);
    v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v2 = &WPP_RECORDER_INITIALIZED;
    v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v2) = WPP_RECORDER_AND_TRACE_SF_q(
                      WPP_GLOBAL_Control->Logger,
                      v3,
                      v4,
                      *(void **)(UserSessionState + 56744),
                      4u,
                      1u,
                      0xAu,
                      (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids,
                      a1);
    }
  }
  return (int)v2;
}
