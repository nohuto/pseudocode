/*
 * XREFs of GetThreadPriorityBoost @ 0x1800F2EF0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetThreadPriorityBoost(HANDLE hThread, PBOOL pDisablePriorityBoost)
{
  int v3; // eax
  BOOL ThreadInformation; // [rsp+50h] [rbp+18h] BYREF

  ThreadInformation = 0;
  v3 = NtQueryInformationThread(hThread, ThreadPriorityBoost, &ThreadInformation, 4u, 0LL);
  if ( v3 < 0 )
  {
    BaseSetLastNTError(v3);
    return 0;
  }
  else
  {
    *pDisablePriorityBoost = ThreadInformation;
    return 1;
  }
}
