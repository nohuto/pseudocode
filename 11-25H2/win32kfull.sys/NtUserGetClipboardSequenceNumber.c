/*
 * XREFs of NtUserGetClipboardSequenceNumber
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 */

__int64 NtUserGetClipboardSequenceNumber()
{
  struct tagWINDOWSTATION *v0; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  unsigned int v3; // ebx

  EnterSharedCrit(0LL, 1LL);
  v0 = CheckClipboardAccess();
  v3 = 0;
  if ( v0 )
  {
    v3 = *((_DWORD *)v0 + 36);
  }
  UserSessionSwitchLeaveCrit(v2, v1);
  return v3;
}
