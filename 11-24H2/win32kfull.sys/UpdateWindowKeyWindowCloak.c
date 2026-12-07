/*
 * XREFs of ?UpdateWindowKeyWindowCloak@@YA_NPEAUtagDESKTOP@@W4CloakingOperation@@@Z
 * Callers:
 *     ?ResetWindowKeyProcessing@@YAXPEAUtagDESKTOP@@@Z
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     ?GetShellSpecialWindow@ShellWindowManagement@@YAPEAUtagWND@@PEAUtagDESKTOP@@W4SHELL_SPECIAL_WINDOW@@@Z
 *     ?zzzUpdateWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakingOperation@@W4CloakState@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

char __fastcall UpdateWindowKeyWindowCloak(__int64 a1, int a2)
{
  __int64 ShellSpecialWindow; // rax
  const struct tagWND *v4; // rsi
  __int64 v5; // rcx
  char v6; // al
  char v7; // r8
  char v8; // bl
  char v9; // bp
  __int64 UserSessionState; // rax

  ShellSpecialWindow = ShellWindowManagement::GetShellSpecialWindow(a1, 1);
  v4 = (const struct tagWND *)ShellSpecialWindow;
  if ( !ShellSpecialWindow )
  {
    return 0;
  }
  if ( a2 == 1 )
  {
    v5 = *(_QWORD *)(ShellSpecialWindow + 40);
    v6 = 1;
    v7 = *(_BYTE *)(v5 + 233);
    if ( (v7 & 0x40) == 0 )
    {
      v6 = ((unsigned __int8)v7 >> 4) & 2;
    }
    if ( v7 < 0 )
    {
      v6 = 1;
    }
    if ( (v6 & 1) == 0 )
    {
      return 0;
    }
  }
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 56744),
      4u,
      6u,
      0xCu,
      (GUID *)&WPP_0b97d624c34231202a31009361f3c5d3_Traceguids,
      a2);
  }
  zzzUpdateWindowCompositionCloak(v4, a2, 1);
  return 1;
}
