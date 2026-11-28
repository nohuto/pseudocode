/*
 * XREFs of IsProcessCritical @ 0x180190C30
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __cdecl IsProcessCritical(HANDLE hProcess, PBOOL Critical)
{
  BOOL v2; // ebx
  int v4; // eax
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v6 = 0;
  v4 = NtQueryInformationProcess(hProcess, ProcessBreakOnTermination, &v6, 4u, 0LL);
  if ( v4 >= 0 )
  {
    LOBYTE(v2) = v6 != 0;
    *Critical = v2;
    return 1;
  }
  else
  {
    BaseSetLastNTError(v4);
  }
  return v2;
}
