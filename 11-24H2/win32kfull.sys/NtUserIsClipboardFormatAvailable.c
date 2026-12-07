/*
 * XREFs of NtUserIsClipboardFormatAvailable
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall NtUserIsClipboardFormatAvailable(unsigned int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct tagWINDOWSTATION *v7; // rsi
  struct tagTHREADINFO *v8; // rbx
  __int64 v9; // rcx

  EnterSharedCrit(0LL, 1LL);
  v4 = 0LL;
  v7 = CheckClipboardAccess(v3, v2);
  if ( v7 )
  {
    if ( !*(_DWORD *)(W32GetUserSessionState(v6) + 53604) )
    {
      v8 = PtiCurrent(v6, v5);
      v6 = *(_QWORD *)(W32GetUserSessionState(v9) + 50488);
      if ( *((_QWORD *)v8 + 62) != v6 )
      {
        LOBYTE(v4) = FindClipFormat(v7, a1, 1) != 0LL;
      }
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v4;
}
