/*
 * XREFs of CmpAllocate
 * Callers:
 *     CmpAddSubKeyToList
 *     CmpCreateEmptyHiveClone
 *     CmpCreateHive
 *     HvpAdjustBitmap
 * Callees:
 *     CmpClaimGlobalQuota
 *     CmpReleaseGlobalQuota
 *     ExAllocatePool2
 */

PVOID __fastcall CmpAllocate(__int64 NumberOfBytes, char a2, ULONG a3)
{
  unsigned int v4; // ebx
  PVOID Pool2; // rdi

  v4 = NumberOfBytes;
  if ( !CmpClaimGlobalQuota(NumberOfBytes) )
  {
    return 0LL;
  }
  Pool2 = ExAllocatePool2((POOL_FLAGS)(a2 != 0 ? POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED : POOL_FLAG_PAGED), v4, a3);
  if ( !Pool2 )
  {
    CmpReleaseGlobalQuota(v4);
  }
  return Pool2;
}
