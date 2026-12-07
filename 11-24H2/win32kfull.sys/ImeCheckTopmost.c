/*
 * XREFs of ?ImeCheckTopmost@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?zzzImeCanDestroyDefIME@@YAHPEAUtagWND@@0@Z
 *     NtUserSetImeOwnerWindow
 * Callees:
 *     ?ImeSetTopmost@@YAXPEAUtagWND@@H0@Z
 */

void __fastcall ImeCheckTopmost(struct tagWND **a1)
{
  int v1; // edi
  __int64 UserSessionState; // rax
  struct tagWND *v4; // r8

  v1 = 0;
  if ( a1[15] )
  {
    UserSessionState = W32GetUserSessionState(a1);
    v4 = 0LL;
    if ( a1[2] != *(struct tagWND **)(UserSessionState + 20080) )
    {
      v4 = a1[15];
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1[15] + 5) + 24LL) & 8) != 0 || *((_DWORD *)a1[5] + 59) != 1 )
    {
      v1 = 1;
    }
    ImeSetTopmost((struct tagWND *)a1, v1, v4);
  }
}
