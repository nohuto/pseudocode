/*
 * XREFs of CmpAllocateForNonPagedHive
 * Callers:
 *     CmpCreateEmptyHiveClone
 *     CmpCreateHive
 * Callees:
 *     CmpClaimGlobalQuota
 *     CmpReleaseGlobalQuota
 *     ExAllocatePool2
 */

PVOID __fastcall CmpAllocateForNonPagedHive(__int64 NumberOfBytes, char a2, ULONG a3)
{
  SIZE_T v4; // rbx
  PVOID Pool2; // rdi

  v4 = (unsigned int)NumberOfBytes;
  if ( !CmpClaimGlobalQuota(NumberOfBytes) )
  {
    return 0LL;
  }
  Pool2 = ExAllocatePool2(
            (POOL_FLAGS)(a2 != 0 ? POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED : POOL_FLAG_NON_PAGED),
            v4,
            a3);
  if ( !Pool2 )
  {
    CmpReleaseGlobalQuota(v4);
  }
  return Pool2;
}
