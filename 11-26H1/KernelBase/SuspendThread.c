/*
 * XREFs of SuspendThread @ 0x1800F3D70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

DWORD __stdcall SuspendThread(HANDLE hThread)
{
  int v1; // eax
  ULONG PreviousSuspendCount; // [rsp+38h] [rbp+10h] BYREF

  PreviousSuspendCount = 0;
  v1 = NtSuspendThread(hThread, &PreviousSuspendCount);
  if ( v1 >= 0 )
    return PreviousSuspendCount;
  BaseSetLastNTError(v1);
  return -1;
}
