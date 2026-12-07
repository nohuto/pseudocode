/*
 * XREFs of ?SetDebugHotKeys@@YAXXZ
 * Callers:
 *     ?RegisterSystemHotkeys@@YAXXZ
 * Callees:
 *     ?_RegisterHotKey@@YA_NPEAUtagWND@@P6A?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@ZHIIPEAUHWND__@@@Z
 */

void SetDebugHotKeys(void)
{
  __int64 v0; // rcx
  unsigned int v1; // eax
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  bool v5; // zf
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0;
  FastGetProfileDword(0LL, 21LL, (__int64)L"UserDebuggerHotkey", 0LL, (__int64)&v6);
  v1 = v6;
  if ( !v6 )
  {
    if ( *(_BYTE *)(W32GetUserSessionState(v0) + 13848) == 2
      || *(_BYTE *)(W32GetUserSessionState(v2) + 13848) == 4
      || *(_BYTE *)(W32GetUserSessionState(v3) + 13848) == 7
      || (v5 = *(_BYTE *)(W32GetUserSessionState(v4) + 13848) == 8, v1 = 109, v5) )
    {
      v1 = 123;
    }
    v6 = v1;
  }
  _RegisterHotKey(0LL, 0LL, -5, 0, v1, 0LL);
  _RegisterHotKey(0LL, 0LL, -6, 4, v6, 0LL);
}
