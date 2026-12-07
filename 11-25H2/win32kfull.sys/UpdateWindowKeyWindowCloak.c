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
  __int64 v4; // rdx
  const struct tagWND *v5; // rsi
  __int64 v6; // rcx
  char v7; // al
  char v8; // r8
  char v9; // bl
  char v10; // bp
  __int64 UserSessionState; // rax

  ShellSpecialWindow = ShellWindowManagement::GetShellSpecialWindow(a1, 1);
  v5 = (const struct tagWND *)ShellSpecialWindow;
  if ( !ShellSpecialWindow )
  {
    return 0;
  }
  if ( a2 == 1 )
  {
    v6 = *(_QWORD *)(ShellSpecialWindow + 40);
    v7 = 1;
    v8 = *(_BYTE *)(v6 + 233);
    if ( (v8 & 0x40) == 0 )
    {
      v7 = ((unsigned __int8)v8 >> 4) & 2;
    }
    if ( v8 < 0 )
    {
      v7 = 1;
    }
    if ( (v7 & 1) == 0 )
    {
      return 0;
    }
  }
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 56744),
      4u,
      6u,
      0xCu,
      (GUID *)&WPP_0b97d624c34231202a31009361f3c5d3_Traceguids,
      a2);
  }
  zzzUpdateWindowCompositionCloak(v5, a2, 1);
  return 1;
}
