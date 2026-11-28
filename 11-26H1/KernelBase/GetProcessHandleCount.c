/*
 * XREFs of GetProcessHandleCount @ 0x180105700
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetProcessHandleCount(HANDLE hProcess, PDWORD pdwHandleCount)
{
  int v3; // eax
  DWORD ProcessInformation; // [rsp+50h] [rbp+18h] BYREF

  ProcessInformation = 0;
  v3 = NtQueryInformationProcess(hProcess, ProcessHandleCount, &ProcessInformation, 4u, 0LL);
  if ( v3 < 0 )
  {
    BaseSetLastNTError(v3);
    return 0;
  }
  else
  {
    *pdwHandleCount = ProcessInformation;
    return 1;
  }
}
