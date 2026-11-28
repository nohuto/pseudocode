/*
 * XREFs of GetThreadIOPendingFlag @ 0x1800FD7F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetThreadIOPendingFlag(HANDLE hThread, PBOOL lpIOIsPending)
{
  BOOL v2; // ebx
  int v4; // eax
  BOOL result; // eax
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v6 = 0;
  v4 = NtQueryInformationThread(hThread, ThreadIsIoPending, &v6, 4u, 0LL);
  if ( v4 < 0 )
  {
    BaseSetLastNTError(v4);
    return 0;
  }
  else
  {
    result = 1;
    LOBYTE(v2) = v6 != 0;
    *lpIOIsPending = v2;
  }
  return result;
}
