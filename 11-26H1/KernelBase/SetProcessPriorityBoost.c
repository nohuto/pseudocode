/*
 * XREFs of SetProcessPriorityBoost @ 0x18010D850
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetProcessPriorityBoost(HANDLE hProcess, BOOL bDisablePriorityBoost)
{
  int v2; // eax
  BOOL ProcessInformation; // [rsp+38h] [rbp+10h] BYREF

  ProcessInformation = bDisablePriorityBoost;
  v2 = NtSetInformationProcess(hProcess, ProcessPriorityBoost, &ProcessInformation, 4u);
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError(v2);
  return 0;
}
