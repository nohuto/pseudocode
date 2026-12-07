/*
 * XREFs of ?MoveOneResource@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@PEA_NPEAX@Z
 * Callers:
 *     ?ProcessPendingMoves@VIDMM_SEGMENT@@QEAAXXZ
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?DriverId@VIDMM_SEGMENT@@QEBAGXZ
 *     ?IsNonOverlappingResourceCB@VIDMM_SEGMENT@@SA_NPEBUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_SEGMENT@@PEAT_LARGE_INTEGER@@PEAU_MDL@@234U_DXGK_TRANSFERFLAGS@@@Z
 *     ?NotifyResidency@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EG_K@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?SuspendSchedulerDeviceForMove@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?UpdateVirtualAddressForNewResourceLocation@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     DxgkLogInternalTriageEvent
 *     VidSchiUpdateFlipQueueEntriesForMove
 *     VidSchMarkDeviceAsError
 */

__int64 __fastcall VIDMM_SEGMENT::MoveOneResource(
        VIDMM_GLOBAL **this,
        struct VIDMM_PHYSICAL_ALLOC *a2,
        bool *a3,
        void *a4)
{
  char *v6; // rdi
  unsigned __int64 *v7; // rbp
  DXGFASTMUTEX *v8; // r12
  VIDMM_GLOBAL *v9; // rcx
  SIZE_T *v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r8
  char *v13; // r14
  char *v14; // r12
  char *v15; // r12
  char *v16; // r15
  __int64 v17; // rcx
  VIDMM_SEGMENT *v18; // rcx
  __int64 result; // rax
  void (*v20)(void *); // r8
  char IsNonOverlappingResourceCB; // r14
  unsigned __int16 v22; // ax

  if ( a2 && *((_QWORD *)a2 + 11) && *((_QWORD *)a2 + 13) == *((_QWORD *)a2 + 8) )
  {
    v6 = *(char **)a2;
    v7 = (unsigned __int64 *)(*(_QWORD *)a2 + 328LL);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v7, 0);
    v8 = (DXGFASTMUTEX *)(v6 + 136);
    v7[1] = (unsigned __int64)KeGetCurrentThread();
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v6 + 136));
    VIDMM_GLOBAL::SuspendSchedulerDeviceForMove(v9, (struct VIDMM_GLOBAL_ALLOC *)v6);
    v10 = (SIZE_T *)((char *)a2 + 72);
    VIDMM_GLOBAL::MemoryTransfer(
      this[3],
      (struct VIDMM_GLOBAL_ALLOC *)v6,
      *((char **)a2 + 2),
      0LL,
      *((struct VIDMM_SEGMENT **)a2 + 8),
      (union _LARGE_INTEGER *)a2 + 9,
      0LL,
      *((struct VIDMM_SEGMENT **)a2 + 8),
      (union _LARGE_INTEGER *)a2 + 12,
      0LL,
      0);
    if ( (*((_DWORD *)v6 + 6) & 0x200000) != 0 )
    {
      WdLogSingleEntry1(1LL, (__int64)v6);
      WdLogGlobalForLineNumber = 5988;
      DxgkLogInternalTriageEvent(
        v11,
        0x40000LL,
        v12,
        (__int64)L"Global allocation 0x%I64p lost content during move paging.",
        (__int64)v6,
        0LL,
        0LL,
        0LL);
      v13 = (char *)*((_QWORD *)v6 + 14);
      if ( v13 != v6 + 112 )
      {
        do
        {
          v14 = v13;
          v13 = *(char **)v13;
          v15 = v14 - 16;
          v16 = *(char **)v15;
          while ( v16 != v15 )
          {
            v17 = *((_QWORD *)v16 - 4);
            v16 = *(char **)v16;
            VidSchMarkDeviceAsError(*(struct _VIDSCH_DEVICE **)(v17 + 32), 24, 0LL);
          }
        }
        while ( v13 != v6 + 112 );
        v10 = (SIZE_T *)((char *)a2 + 72);
        v8 = (DXGFASTMUTEX *)(v6 + 136);
      }
    }
    v18 = (VIDMM_SEGMENT *)*((_QWORD *)a2 + 8);
    *v10 = *((_QWORD *)a2 + 12);
    *(_WORD *)(*((_QWORD *)v6 + 52) + 10LL) = VIDMM_SEGMENT::DriverId(v18);
    *(_QWORD *)(*((_QWORD *)v6 + 52) + 40LL) = *v10 + *(_QWORD *)(*((_QWORD *)a2 + 8) + 48LL);
    *((_QWORD *)a2 + 13) = 0LL;
    *((_QWORD *)a2 + 11) = 0LL;
    if ( VIDMM_GLOBAL::IsTdrPending(this[3]) )
    {
      v7[1] = 0LL;
      ExReleasePushLockExclusiveEx(v7, 0);
      KeLeaveCriticalRegion();
      DXGFASTMUTEX::Release(v8);
      WdLogSingleEntry0(3LL);
      result = 3221226166LL;
      WdLogGlobalForLineNumber = 6032;
      return result;
    }
    IsNonOverlappingResourceCB = VIDMM_SEGMENT::IsNonOverlappingResourceCB(a2);
    if ( IsNonOverlappingResourceCB )
    {
      VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(this[3], *((_DWORD *)v6 + 6) & 0x3F, v20);
    }
    if ( (**((_DWORD **)v6 + 52) & 0x10000) != 0 )
    {
      v22 = VIDMM_SEGMENT::DriverId((VIDMM_SEGMENT *)this);
      VIDMM_GLOBAL::NotifyResidency((ADAPTER_RENDER **)this[3], (struct VIDMM_GLOBAL_ALLOC *)v6, 1u, v22, *v10);
    }
    if ( IsNonOverlappingResourceCB )
    {
      VidSchiUpdateFlipQueueEntriesForMove(
        *(_QWORD *)(*((_QWORD *)this[3] + 2) + 744LL),
        *((_QWORD *)v6 + 52),
        (int)v20,
        *(_QWORD *)(*((_QWORD *)a2 + 8) + 48LL),
        *v10);
    }
    VIDMM_SEGMENT::UpdateVirtualAddressForNewResourceLocation((VIDMM_SEGMENT *)this, (struct VIDMM_GLOBAL_ALLOC *)v6);
    v7[1] = 0LL;
    ExReleasePushLockExclusiveEx(v7, 0);
    KeLeaveCriticalRegion();
    DXGFASTMUTEX::Release(v8);
  }
  return 0LL;
}
