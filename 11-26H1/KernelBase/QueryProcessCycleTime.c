/*
 * XREFs of QueryProcessCycleTime @ 0x1800FDCE0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall QueryProcessCycleTime(HANDLE ProcessHandle, PULONG64 CycleTime)
{
  int v3; // eax
  __int128 ProcessInformation; // [rsp+30h] [rbp-28h] BYREF

  ProcessInformation = 0LL;
  v3 = NtQueryInformationProcess(ProcessHandle, ProcessCycleTime, &ProcessInformation, 0x10u, 0LL);
  if ( v3 < 0 )
  {
    BaseSetLastNTError(v3);
    return 0;
  }
  else
  {
    *CycleTime = ProcessInformation;
    return 1;
  }
}
