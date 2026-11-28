/*
 * XREFs of QueryProcessAffinityUpdateMode @ 0x18018FA10
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall QueryProcessAffinityUpdateMode(HANDLE hProcess, LPDWORD lpdwFlags)
{
  int v3; // eax
  BOOL result; // eax
  int ProcessInformation; // [rsp+50h] [rbp+18h] BYREF

  ProcessInformation = 0;
  v3 = NtQueryInformationProcess(hProcess, ProcessAffinityUpdateMode, &ProcessInformation, 4u, 0LL);
  if ( v3 >= 0 )
  {
    result = 1;
    if ( lpdwFlags )
      *lpdwFlags = ProcessInformation & 1;
  }
  else
  {
    BaseSetLastNTError(v3);
    return 0;
  }
  return result;
}
