/*
 * XREFs of NtUserGetClipboardSequenceNumber
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 */

__int64 NtUserGetClipboardSequenceNumber()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  struct tagWINDOWSTATION *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // ebx

  EnterSharedCrit(0LL, 1LL);
  v2 = CheckClipboardAccess(v1, v0);
  v5 = 0;
  if ( v2 )
  {
    v5 = *((_DWORD *)v2 + 36);
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
