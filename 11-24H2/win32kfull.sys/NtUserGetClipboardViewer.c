/*
 * XREFs of NtUserGetClipboardViewer
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 */

__int64 NtUserGetClipboardViewer()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  struct tagWINDOWSTATION *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 *v6; // rax

  EnterSharedCrit(0LL, 1LL);
  v2 = CheckClipboardAccess(v1, v0);
  v5 = 0LL;
  if ( v2 )
  {
    v6 = (__int64 *)*((_QWORD *)v2 + 13);
    if ( v6 )
    {
      v5 = *v6;
    }
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
