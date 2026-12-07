/*
 * XREFs of ?DwmNotifyWindowsMarginsChangeByTheme@@YAXXZ
 * Callers:
 *     ?SetHighContrastWorker@@YAHREAUtagINTERNALSETHIGHCONTRAST@@HPEAH@Z
 * Callees:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     GetMessageWindow
 *     IsMotherDesktopWindow
 */

void __fastcall DwmNotifyWindowsMarginsChangeByTheme(__int64 a1)
{
  __int64 UserSessionState; // rdi
  __int64 v2; // rbx
  __int64 v3; // rcx
  unsigned __int64 v4; // rbp
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  __int64 *v8; // rsi
  __int64 v9; // rdi
  struct tagWND *v10; // rcx

  UserSessionState = W32GetUserSessionState(a1);
  v2 = *(_QWORD *)(UserSessionState + 21072);
  v4 = v2 + 32LL * *(unsigned int *)(W32GetUserSessionState(v3) + 21000);
  v6 = W32GetUserSessionState(v5);
  v7 = *(_QWORD *)(UserSessionState + 21072);
  v8 = *(__int64 **)(v6 + 21016);
  while ( v7 <= v4 )
  {
    v9 = *v8;
    if ( *v8
      && *(_BYTE *)(v7 + 24) == 1
      && (*(_BYTE *)(v7 + 25) & 1) == 0
      && !(unsigned int)IsMotherDesktopWindow(*v8)
      && *(_QWORD *)(v9 + 104) != GetMessageWindow(v9) )
    {
      WindowMargins::CheckForChanges(v10, 2);
    }
    v7 += 32LL;
    v8 += 5;
  }
}
