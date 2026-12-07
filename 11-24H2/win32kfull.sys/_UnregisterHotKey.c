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

char __fastcall _UnregisterHotKey(struct tagWND *a1, __int64 a2)
{
  int v2; // ebx
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rcx
  __int64 v7; // rcx

  v2 = a2;
  v4 = PtiCurrent((__int64)a1, a2);
  if ( HKRemoveMatchingHotkeys((__int64)v4, (__int64 *)a1, v2, 3) )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v5) + 15016) )
    {
      *(_QWORD *)(W32GetUserSessionState(v7) + 15016) = 0LL;
    }
    return 1;
  }
  else
  {
    UserSetLastError(1419);
    return 0;
  }
}
