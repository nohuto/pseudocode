/*
 * XREFs of ?_UnregisterHotKey@@YA_NPEAUtagWND@@H@Z
 * Callers:
 *     ?_RegisterWindowArrangementCallout@@YA_JPEAUtagWND@@H@Z
 *     NtUserUnregisterHotKey
 * Callees:
 *     ?HKRemoveMatchingHotkeys@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

char __fastcall _UnregisterHotKey(struct tagWND *a1, int a2)
{
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx

  v4 = PtiCurrent();
  if ( HKRemoveMatchingHotkeys((__int64)v4, (__int64 *)a1, a2, 3) )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v6, v5) + 15016) )
    {
      *(_QWORD *)(W32GetUserSessionState(v9, v8) + 15016) = 0LL;
    }
    return 1;
  }
  else
  {
    UserSetLastError(1419);
    return 0;
  }
}
