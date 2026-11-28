/*
 * XREFs of IsProcessCritical @ 0x18018F820
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __cdecl IsProcessCritical(HANDLE hProcess, PBOOL Critical)
{
  int v3; // eax
  int ProcessInformation; // [rsp+50h] [rbp+18h] BYREF

  ProcessInformation = 0;
  v3 = NtQueryInformationProcess(hProcess, ProcessBreakOnTermination, &ProcessInformation, 4u, 0LL);
  if ( v3 >= 0 )
  {
    *Critical = ProcessInformation != 0;
    return 1;
  }
  else
  {
    BaseSetLastNTError(v3);
    return 0;
  }
}
