/*
 * XREFs of ?DefragmentResourcesOverRange@VIDMM_SEGMENT@@QEAAJ_K0W4VIDMM_DEFRAGMENT_DIRECTION@@PEA_NPEAPEAUVIDMM_PHYSICAL_ALLOC@@PEA_K@Z
 * Callers:
 *     ?MoveResources@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_MOVE_RESOURCES_OPERATION@@PEAVVIDMM_SEGMENT@@_KW4VIDMM_MOVE_RESOURCES_DEFRAG_STAGE@@33W4VIDMM_DEFRAGMENT_DIRECTION@@PEA_NPEAPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callees:
 *     ?DefragmentRange@VIDMM_LINEAR_POOL@@QEAAXPEAUVIDMM_DEFRAGMENT_ARGS@@@Z
 *     ?DirectedIterateAllocatedBlocksInRange@VIDMM_LINEAR_POOL@@QEAAJ_K0W4VIDMM_DEFRAGMENT_DIRECTION@@P8VIDMM_SEGMENT@@EAAJPEAUVIDMM_PHYSICAL_ALLOC@@PEA_NPEAX@ZPEAV3@4PEAPEAU4@3@Z
 *     ?EnsureFlipQueuesSuspendedForMove@VIDMM_GLOBAL@@QEAAXXZ
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?GetMoveableResourceCallback@VIDMM_GLOBAL@@QEAAP6A_NPEBUVIDMM_PHYSICAL_ALLOC@@@ZXZ
 *     ?RollbackPlacementOfPendingResources@VIDMM_LINEAR_POOL@@QEAAX_K0W4VIDMM_DEFRAGMENT_DIRECTION@@P6A_NPEAUVIDMM_PHYSICAL_ALLOC@@PEA_K@Z@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     memset
 */

__int64 __fastcall VIDMM_SEGMENT::DefragmentResourcesOverRange(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        int a4,
        __int64 a5,
        _QWORD *a6)
{
  VIDMM_GLOBAL *v10; // rcx
  bool (__fastcall *MoveableResourceCallback)(const struct VIDMM_PHYSICAL_ALLOC *); // rax
  VIDMM_LINEAR_POOL *v12; // rcx
  bool v14; // dl
  __int64 v15; // r8
  VIDMM_GLOBAL *v16; // r10
  __int64 v17; // rax
  bool v18; // si
  void (*v19)(void *); // r8
  __int64 v20; // rdi
  void (*v21)(void *); // r8
  _QWORD *v22; // rcx
  _QWORD v23[16]; // [rsp+58h] [rbp-51h] BYREF

  VIDMM_GLOBAL::EnsureFlipQueuesSuspendedForMove(*(VIDMM_GLOBAL **)(a1 + 24));
  memset(v23, 0, 0x78uLL);
  v10 = *(VIDMM_GLOBAL **)(a1 + 24);
  v23[3] = VIDMM_SEGMENT::UpdatePendingResourceReserveCB;
  v23[0] = a2;
  v23[1] = a3;
  LODWORD(v23[2]) = a4;
  MoveableResourceCallback = VIDMM_GLOBAL::GetMoveableResourceCallback(v10);
  v12 = *(VIDMM_LINEAR_POOL **)(a1 + 208);
  LODWORD(v23[8]) |= 4u;
  v23[4] = MoveableResourceCallback;
  v23[5] = VIDMM_SEGMENT::IsNonOverlappingResourceCB;
  v23[6] = VIDMM_SEGMENT::IsDisplayingResourceCB;
  v23[7] = VIDMM_SEGMENT::GetAlignmentCB;
  VIDMM_LINEAR_POOL::DefragmentRange(v12, (struct VIDMM_DEFRAGMENT_ARGS *)v23);
  if ( !*(_BYTE *)(a1 + 512) )
  {
    return 0LL;
  }
  *(_BYTE *)(a1 + 512) = 0;
  v14 = a2 == *(_QWORD *)(a1 + 456) && a3 == *(_QWORD *)(a1 + 464);
  v15 = *(unsigned __int16 *)(a1 + 420);
  v16 = *(VIDMM_GLOBAL **)(a1 + 24);
  v17 = *(_QWORD *)(*((_QWORD *)v16 + 3) + 3040LL);
  v18 = (*(_DWORD *)(v17 + 344 * v15 + 16) & 8) != 0;
  if ( (*(_DWORD *)(v17 + 344 * v15 + 16) & 8) != 0 && v14 )
  {
    VIDMM_GLOBAL::FlushPagingBufferInternal(v16, v15, 0LL, 0LL, 0LL, 0, 0);
    VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*(VIDMM_GLOBAL **)(a1 + 24), *(unsigned __int16 *)(a1 + 420), v19);
    *(_BYTE *)(*(_QWORD *)(a1 + 24) + 40941LL) = 1;
  }
  v20 = (int)VIDMM_LINEAR_POOL::DirectedIterateAllocatedBlocksInRange(
               *(_QWORD *)(a1 + 208),
               a2,
               a3,
               a4,
               (__int64 (__fastcall *)(__int64, unsigned __int64, __int64, __int64))VIDMM_SEGMENT::MoveOneResource,
               a1,
               0LL,
               a6,
               a5);
  if ( v18 )
  {
    VIDMM_GLOBAL::FlushPagingBufferInternal(
      *(VIDMM_GLOBAL **)(a1 + 24),
      *(unsigned __int16 *)(a1 + 420),
      0LL,
      0LL,
      0LL,
      0,
      1);
    VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*(VIDMM_GLOBAL **)(a1 + 24), *(unsigned __int16 *)(a1 + 420), v21);
    *(_BYTE *)(*(_QWORD *)(a1 + 24) + 40941LL) = 0;
  }
  if ( (int)v20 < 0 )
  {
    WdLogSingleEntry1(3LL, v20);
    v22 = *(_QWORD **)(a1 + 208);
    WdLogGlobalForLineNumber = 5727;
    VIDMM_LINEAR_POOL::RollbackPlacementOfPendingResources(v22, a2, a3, a4);
  }
  return (unsigned int)v20;
}
