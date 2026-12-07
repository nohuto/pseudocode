/*
 * XREFs of NtUserGetOpenClipboardWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 */

__int64 NtUserGetOpenClipboardWindow()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  struct tagWINDOWSTATION *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 *v7; // rax

  EnterSharedCrit(0LL, 1LL);
  v2 = CheckClipboardAccess(v1, v0);
  v5 = 0LL;
  if ( v2 )
  {
    v7 = (__int64 *)*((_QWORD *)v2 + 12);
    if ( v7 )
    {
      v5 = *v7;
    }
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
