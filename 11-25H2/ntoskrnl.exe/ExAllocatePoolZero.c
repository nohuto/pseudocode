/*
 * XREFs of ExAllocatePoolZero
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePoolWithTag
 */

PVOID ExAllocatePoolZero(POOL_TYPE PoolType, SIZE_T NumberOfBytes, ULONG Tag)
{
  return ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x400), NumberOfBytes, Tag);
}
