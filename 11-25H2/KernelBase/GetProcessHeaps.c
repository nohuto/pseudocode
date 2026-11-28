/*
 * XREFs of GetProcessHeaps @ 0x180192900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetProcessHeaps(DWORD NumberOfHeaps, PHANDLE ProcessHeaps)
{
  return RtlGetProcessHeaps(NumberOfHeaps, ProcessHeaps);
}
