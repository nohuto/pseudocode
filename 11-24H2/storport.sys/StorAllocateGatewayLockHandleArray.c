/*
 * XREFs of StorAllocateGatewayLockHandleArray
 * Callers:
 *     RaidAdapterCompleteInitialization
 * Callees:
 *     RaidAllocatePool
 */

bool __fastcall StorAllocateGatewayLockHandleArray(__int64 a1)
{
  __int64 v2; // rax
  PVOID Pool; // rax

  *(_QWORD *)(a1 + 6072) = 0LL;
  v2 = *(unsigned int *)(a1 + 968);
  if ( (unsigned int)v2 <= 1 )
  {
    return 0;
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 24 * v2, 0x41476152u, *(void **)(a1 + 8));
  *(_QWORD *)(a1 + 6072) = Pool;
  return Pool != 0LL;
}
