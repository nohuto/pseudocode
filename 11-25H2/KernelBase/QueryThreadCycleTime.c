/*
 * XREFs of QueryThreadCycleTime @ 0x1800B69A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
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
