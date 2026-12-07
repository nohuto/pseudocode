/*
 * XREFs of NtUserGetOpenClipboardWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 */

__int64 NtUserGetOpenClipboardWindow()
{
  struct tagWINDOWSTATION *v0; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 *v5; // rax

  EnterSharedCrit(0LL, 1LL);
  v0 = CheckClipboardAccess();
  v3 = 0LL;
  if ( v0 )
  {
    v5 = (__int64 *)*((_QWORD *)v0 + 12);
    if ( v5 )
    {
      v3 = *v5;
    }
  }
  UserSessionSwitchLeaveCrit(v2, v1);
  return v3;
}
