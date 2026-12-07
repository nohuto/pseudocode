/*
 * XREFs of CmpAllocatePoolLookaside
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall CmpAllocatePoolLookaside(
        POOL_TYPE PoolType,
        SIZE_T NumberOfBytes,
        ULONG Tag,
        PLOOKASIDE_LIST_EX Lookaside)
{
  if ( PoolType != PagedPool )
  {
    NT_ASSERT("PoolType == PagedPool");
  }
  return ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, Tag);
}
