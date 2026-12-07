/*
 * XREFs of ?InForegroundQueue@@YAHPEBUtagTHREADINFO@@H@Z
 * Callers:
 *     CheckCursorClipAccess
 *     NtUserCheckProcessForClipboardAccess
 *     NtUserGetClipboardData
 * Callees:
 *     ?ForegroundInputOwnerMatch@@YAHPEBUtagTHREADINFO@@H@Z
 *     ?IsDebuggerAttached@@YA_NPEBUtagPROCESSINFO@@@Z
 */

__int64 __fastcall InForegroundQueue(const struct tagPROCESSINFO **a1, int a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rcx

  v5 = 0;
  if ( !IsDebuggerAttached(a1[58]) )
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(v4) + 20064) )
    {
      return 0LL;
    }
    if ( a1[59] != *(const struct tagPROCESSINFO **)(W32GetUserSessionState(v6) + 20064)
      && (*((_DWORD *)a1[58] + 3) & 0x4080000) != 0x4080000 )
    {
      LOBYTE(v5) = (unsigned int)ForegroundInputOwnerMatch((const struct tagTHREADINFO *)a1, a2) != 0;
      return v5;
    }
  }
  return 1LL;
}
