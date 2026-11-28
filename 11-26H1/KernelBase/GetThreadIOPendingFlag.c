/*
 * XREFs of GetThreadIOPendingFlag @ 0x1801013C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetThreadIOPendingFlag(HANDLE hThread, PBOOL lpIOIsPending)
{
  int v3; // eax
  int ThreadInformation; // [rsp+50h] [rbp+18h] BYREF

  ThreadInformation = 0;
  v3 = NtQueryInformationThread(hThread, ThreadIsIoPending, &ThreadInformation, 4u, 0LL);
  if ( v3 < 0 )
  {
    BaseSetLastNTError(v3);
    return 0;
  }
  else
  {
    *lpIOIsPending = ThreadInformation != 0;
    return 1;
  }
}
