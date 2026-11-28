/*
 * XREFs of ResumeThread @ 0x1800F1D70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

DWORD __stdcall ResumeThread(HANDLE hThread)
{
  int v1; // eax
  ULONG SuspendCount; // [rsp+38h] [rbp+10h] BYREF

  SuspendCount = 0;
  v1 = NtResumeThread(hThread, &SuspendCount);
  if ( v1 >= 0 )
    return SuspendCount;
  BaseSetLastNTError(v1);
  return -1;
}
