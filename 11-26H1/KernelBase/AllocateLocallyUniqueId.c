/*
 * XREFs of AllocateLocallyUniqueId @ 0x1800FFE90
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall AllocateLocallyUniqueId(PLUID Luid)
{
  int LocallyUniqueId; // eax

  LocallyUniqueId = NtAllocateLocallyUniqueId(Luid);
  if ( LocallyUniqueId >= 0 )
    return 1;
  BaseSetLastNTError(LocallyUniqueId);
  return 0;
}
