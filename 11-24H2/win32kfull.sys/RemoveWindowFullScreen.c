/*
 * XREFs of RemoveWindowFullScreen
 * Callers:
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?UpdateWindowRects@@YAXPEAUtagWND@@PEBUtagPOINT@@PEBUtagSIZE@@PEAH3@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     CalcWindowFullScreen
 * Callees:
 *     PostShellHookMessagesEx
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall RemoveWindowFullScreen(__int64 *a1)
{
  char v2; // di
  char v3; // bp
  __int64 v4; // rbx
  __int64 UserSessionState; // rax

  *((_DWORD *)a1 + 95) &= ~0x400u;
  v2 = 1;
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v2 = 0;
  }
  if ( v3 || v2 )
  {
    v4 = *a1;
    UserSessionState = W32GetUserSessionState(a1);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v3,
      v2,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x24u,
      (GUID *)&WPP_b58cbd8ed7393f735418dbaf87776b3f_Traceguids,
      v4);
  }
  PostShellHookMessagesEx((LastWokenThread *)0x36, *a1);
}
