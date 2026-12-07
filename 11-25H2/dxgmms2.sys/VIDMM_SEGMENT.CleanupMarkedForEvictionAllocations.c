/*
 * XREFs of ?CleanupMarkedForEvictionAllocations@VIDMM_SEGMENT@@QEAAEXZ
 * Callers:
 *     ?CleanupMarkedForEvictionAllocationsWorker@VIDMM_GLOBAL@@QEAAEXZ
 * Callees:
 *     ?EvictResources@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?UnderCleanupLimit@VIDMM_GLOBAL@@QEAA_NXZ
 */

char __fastcall VIDMM_SEGMENT::CleanupMarkedForEvictionAllocations(VIDMM_SEGMENT *this)
{
  _QWORD *v2; // rsi
  char v3; // bl
  _QWORD *v4; // rbp
  __int64 v5; // rdx

  v2 = (_QWORD *)((char *)this + 216);
  v3 = 1;
  while ( 1 )
  {
    v4 = (_QWORD *)*v2;
    if ( (_QWORD *)*v2 == v2 )
    {
      break;
    }
    if ( !VIDMM_GLOBAL::UnderCleanupLimit(*((VIDMM_GLOBAL **)this + 3)) )
    {
      return v3;
    }
    VIDMM_PHYSICAL_ADAPTER::EvictResources(
      *((ADAPTER_RENDER ****)this + 4),
      (struct VIDMM_PHYSICAL_ALLOC *)*(v4 - 33),
      1u,
      0,
      0,
      0LL);
    v5 = *((_QWORD *)this + 3);
    *(_QWORD *)(v5 + 7088) += *(_QWORD *)(*(v4 - 33) + 16LL);
    ++*(_DWORD *)(v5 + 7096);
  }
  return 0;
}
