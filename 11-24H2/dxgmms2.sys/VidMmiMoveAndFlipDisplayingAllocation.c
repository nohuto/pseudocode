/*
 * XREFs of ?VidMmiMoveAndFlipDisplayingAllocation@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@_K2@Z
 * Callers:
 *     ?MoveDisplayingResource@VIDMM_MEMORY_SEGMENT@@QEAA_K_K0PEBUVIDMM_DISPLAYING_BLOCK@@@Z
 * Callees:
 *     ?DriverId@VIDMM_SEGMENT@@QEBAGXZ
 *     ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_SEGMENT@@PEAT_LARGE_INTEGER@@PEAU_MDL@@234U_DXGK_TRANSFERFLAGS@@@Z
 *     ?NotifyResidency@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EG_K@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     VidSchiUpdateFlipQueueEntriesForMove
 */

void __fastcall VidMmiMoveAndFlipDisplayingAllocation(
        struct VIDMM_GLOBAL *a1,
        struct VIDMM_GLOBAL_ALLOC *a2,
        union _LARGE_INTEGER a3,
        union _LARGE_INTEGER a4)
{
  __int64 v4; // rbx
  void (*v7)(void *); // r8
  int v8; // r8d
  unsigned __int16 v9; // ax
  SIZE_T v10; // rdx
  union _LARGE_INTEGER v11; // [rsp+80h] [rbp+18h] BYREF
  union _LARGE_INTEGER v12; // [rsp+88h] [rbp+20h] BYREF

  v12 = a4;
  v11 = a3;
  v4 = *(_QWORD *)a2;
  VIDMM_GLOBAL::MemoryTransfer(
    a1,
    a2,
    *(char **)(*(_QWORD *)a2 + 16LL),
    0LL,
    *(struct VIDMM_SEGMENT **)(*(_QWORD *)a2 + 64LL),
    &v11,
    0LL,
    *(struct VIDMM_SEGMENT **)(*(_QWORD *)a2 + 64LL),
    &v12,
    0LL,
    0);
  VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(a1, *((_DWORD *)a2 + 6) & 0x3F, v7);
  *(union _LARGE_INTEGER *)(v4 + 72) = v12;
  if ( (**((_DWORD **)a2 + 52) & 0x10000) != 0 )
  {
    v9 = VIDMM_SEGMENT::DriverId(*(VIDMM_SEGMENT **)(v4 + 64));
    VIDMM_GLOBAL::NotifyResidency((ADAPTER_RENDER **)a1, a2, 1u, v9, v10);
  }
  VidSchiUpdateFlipQueueEntriesForMove(
    *(_QWORD *)(*((_QWORD *)a1 + 2) + 744LL),
    *((_QWORD *)a2 + 52),
    v8,
    *(_QWORD *)(*(_QWORD *)(v4 + 64) + 48LL),
    *(_QWORD *)(v4 + 72));
}
