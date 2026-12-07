/*
 * XREFs of NvmeControllerCreateAdminQueue
 * Callers:
 *     NvmeAdapterFinalizeStorMQMiniportControllerStart
 *     NvmeControllerEssentialInitialize
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeControllerCreateAdminQueue(_QWORD *a1)
{
  PVOID Pool; // rax
  PVOID v4; // rax

  if ( a1[89] || a1[107] )
  {
    return 3221225701LL;
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0xC0uLL, 0x51496152u, *(void **)(a1[16] + 8LL));
  a1[89] = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  v4 = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0xC0uLL, 0x51496152u, *(void **)(a1[16] + 8LL));
  a1[107] = v4;
  return v4 != 0LL ? 0 : 0xC000009A;
}
