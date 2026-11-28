/*
 * XREFs of CheckRemoteDebuggerPresent @ 0x180103E70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall CheckRemoteDebuggerPresent(HANDLE hProcess, PBOOL pbDebuggerPresent)
{
  int v3; // eax
  __int64 ProcessInformation; // [rsp+40h] [rbp+8h] BYREF

  ProcessInformation = 0LL;
  if ( hProcess && pbDebuggerPresent )
  {
    v3 = NtQueryInformationProcess(hProcess, ProcessDebugPort, &ProcessInformation, 8u, 0LL);
    if ( v3 >= 0 )
    {
      *pbDebuggerPresent = ProcessInformation != 0;
      return 1;
    }
    BaseSetLastNTError(v3);
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
  }
  return 0;
}
