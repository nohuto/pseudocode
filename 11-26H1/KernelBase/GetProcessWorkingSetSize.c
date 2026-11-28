/*
 * XREFs of GetProcessWorkingSetSize @ 0x1800FC990
 * Callers:
 *     <none>
 * Callees:
 *     GetProcessWorkingSetSizeEx @ 0x1800FC9C0 (GetProcessWorkingSetSizeEx.c)
 */

BOOL __stdcall GetProcessWorkingSetSize(
        HANDLE hProcess,
        PSIZE_T lpMinimumWorkingSetSize,
        PSIZE_T lpMaximumWorkingSetSize)
{
  DWORD Flags; // [rsp+48h] [rbp+20h] BYREF

  Flags = 0;
  return GetProcessWorkingSetSizeEx(hProcess, lpMinimumWorkingSetSize, lpMaximumWorkingSetSize, &Flags);
}
