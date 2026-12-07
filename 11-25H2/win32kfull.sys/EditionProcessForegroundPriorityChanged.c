/*
 * XREFs of EditionProcessForegroundPriorityChanged
 * Callers:
 *     <none>
 * Callees:
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall EditionProcessForegroundPriorityChanged(PEPROCESS *a1, int a2, __int64 a3)
{
  ULONG ActiveConsoleId; // ebx
  HANDLE ProcessId; // rax

  if ( a2 )
  {
    ActiveConsoleId = RtlGetActiveConsoleId();
    if ( ActiveConsoleId == (unsigned int)W32GetCurrentWin32kSessionId() )
    {
      ProcessId = PsGetProcessId(*a1);
      RtlSetConsoleSessionForegroundProcessId((__int64)ProcessId);
    }
  }
  LOBYTE(a3) = a2 != 0;
  return GreDxgkSetProcessStatus((__int64)a1, 1LL, a3);
}
