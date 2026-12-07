/*
 * XREFs of ?DwmNotifyWindowsMarginsChangeByTheme@@YAXXZ
 * Callers:
 *     ?SetHighContrastWorker@@YAHREAUtagINTERNALSETHIGHCONTRAST@@HPEAH@Z
 * Callees:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     GetMessageWindow
 *     IsMotherDesktopWindow
 */

void __fastcall DwmNotifyWindowsMarginsChangeByTheme(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rdi
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  __int64 *v12; // rsi
  __int64 v13; // rdi
  struct tagWND *v14; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2);
  v3 = *(_QWORD *)(UserSessionState + 21072);
  v6 = v3 + 32LL * *(unsigned int *)(W32GetUserSessionState(v5, v4) + 21000);
  v9 = W32GetUserSessionState(v8, v7);
  v11 = *(_QWORD *)(UserSessionState + 21072);
  v12 = *(__int64 **)(v9 + 21016);
  while ( v11 <= v6 )
  {
    v13 = *v12;
    if ( *v12
      && *(_BYTE *)(v11 + 24) == 1
      && (*(_BYTE *)(v11 + 25) & 1) == 0
      && !(unsigned int)IsMotherDesktopWindow(*v12, v10)
      && *(_QWORD *)(v13 + 104) != GetMessageWindow(v13) )
    {
      WindowMargins::CheckForChanges(v14, 2LL);
    }
    v11 += 32LL;
    v12 += 5;
  }
}
