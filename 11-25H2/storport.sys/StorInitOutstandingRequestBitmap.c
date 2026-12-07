/*
 * XREFs of StorInitOutstandingRequestBitmap
 * Callers:
 *     NvmeControllerInitializeAdminQueue
 *     NvmeControllerIoQueuesInitialize
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall StorInitOutstandingRequestBitmap(__int64 a1)
{
  unsigned int v1; // esi
  ULONG RecommendedSharedDataAlignment; // eax
  int v5; // ecx
  ULONG v6; // ebx
  ULONG v7; // eax
  PVOID Pool; // rax

  v1 = *(_DWORD *)(a1 + 124);
  if ( !v1 )
  {
    return 3221225485LL;
  }
  RecommendedSharedDataAlignment = KeGetRecommendedSharedDataAlignment();
  v5 = (v1 >> 3) + 1;
  if ( (v1 & 7) == 0 )
  {
    v5 = v1 >> 3;
  }
  v6 = (RecommendedSharedDataAlignment + v5 - 1) / KeGetRecommendedSharedDataAlignment();
  v7 = KeGetRecommendedSharedDataAlignment();
  Pool = RaidAllocatePool(
           POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
           v6 * v7,
           0x52426152u,
           *(void **)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 128LL) + 8LL));
  *(_QWORD *)(a1 + 80) = Pool;
  return Pool == 0LL ? 0xC000009A : 0;
}
