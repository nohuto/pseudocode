/*
 * XREFs of QueryThreadCycleTime @ 0x1800B7250
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall QueryThreadCycleTime(HANDLE ThreadHandle, PULONG64 CycleTime)
{
  int v3; // eax
  __int128 ThreadInformation; // [rsp+30h] [rbp-28h] BYREF

  ThreadInformation = 0LL;
  v3 = NtQueryInformationThread(ThreadHandle, ThreadCycleTime, &ThreadInformation, 0x10u, 0LL);
  if ( v3 < 0 )
  {
    BaseSetLastNTError(v3);
    return 0;
  }
  else
  {
    *CycleTime = ThreadInformation;
    return 1;
  }
}
