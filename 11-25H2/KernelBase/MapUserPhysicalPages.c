/*
 * XREFs of MapUserPhysicalPages @ 0x180182410
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall MapUserPhysicalPages(PVOID VirtualAddress, ULONG_PTR NumberOfPages, PULONG_PTR PageArray)
{
  int v3; // eax

  v3 = NtMapUserPhysicalPages(VirtualAddress, NumberOfPages, PageArray);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
