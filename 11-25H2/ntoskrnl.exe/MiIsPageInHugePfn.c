/*
 * XREFs of MiIsPageInHugePfn
 * Callers:
 *     MiDeleteStaleCacheMaps
 *     MiDereferenceIoPages
 *     MiGetPageInHugePageBadStatus
 *     MiIsPageInIoHugeRangeTransition
 *     MiMarkHugePfnBad
 *     MiMarkHugePfnGood
 *     MiUnlinkBadPages
 *     MiUpdateBadPfnIdentity
 *     MiValidateAndLockAweMapCountPage
 *     MmGetCacheAttributeEx
 *     MmMarkPhysicalMemoryAsBad
 * Callees:
 *     <none>
 */

unsigned __int64 *__fastcall MiIsPageInHugePfn(unsigned __int64 a1)
{
  unsigned __int64 *result; // rax

  result = stru_140E30230.Buffer;
  if ( stru_140E30230.Buffer )
  {
    return (unsigned __int64 *)(_bittest64((const signed __int64 *)stru_140E30230.Buffer, (a1 >> 18) & 0x3FFFFF) != 0);
  }
  return result;
}
