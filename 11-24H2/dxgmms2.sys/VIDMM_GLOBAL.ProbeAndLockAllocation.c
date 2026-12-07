/*
 * XREFs of ?ProbeAndLockAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@_K2W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@E@Z
 * Callers:
 *     ?LockAllocationRange@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_GLOBAL_ALLOC@@_K1EPEAEPEAPEAU_MDL@@@Z
 *     ?LockAllocationRange@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAUVIDMM_GLOBAL_ALLOC@@_K1EPEAEPEAPEAU_MDL@@@Z
 *     ?OpenLocalAllocation@VIDMM_GLOBAL@@QEAAPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@PEAVVIDMM_PROCESS@@PEAXPEAE@Z
 *     ?ReferenceDmaBuffer@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_DMA_BUFFER@@PEAU_D3DDDI_ALLOCATIONLIST@@IEJPEAIPEAT_LARGE_INTEGER@@PEA_KPEAPEAUVIDMM_ALLOC@@PEAUVIDMM_PRIMARIES_REFERENCES@@PEAPEAVDXGALLOCATION@@@Z
 *     ?TransferProbeAndLockToNewProcess@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_LOCAL_ALLOC@@0@Z
 * Callees:
 *     ?LockHeapAllocation@VIDMM_RECYCLE_HEAP_MGR@@UEAAJPEAUVIDMM_HEAP_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@_K2W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@E@Z
 *     ?VidMmiProbeAndLockAllocation@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDMM_GLOBAL::ProbeAndLockAllocation(
        VIDMM_GLOBAL *this,
        struct VIDMM_LOCAL_ALLOC *a2,
        struct VIDMM_GLOBAL_ALLOC *a3,
        __int64 a4,
        unsigned __int64 a5,
        enum _LOCK_OPERATION a6,
        struct VIDMM_SEGMENT *a7,
        char a8)
{
  __int64 v9; // rdi
  struct _KTHREAD *CurrentThread; // rax
  bool v13; // bp
  _BOOL8 v14; // r12
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v16; // rbx
  struct VIDMM_HEAP_ALLOC *v17; // rdx
  VIDMM_RECYCLE_HEAP_MGR *v18; // r10
  __int64 (__fastcall *v19)(VIDMM_RECYCLE_HEAP_MGR *, struct VIDMM_HEAP_ALLOC *, struct VIDMM_GLOBAL_ALLOC *, __int64, unsigned __int64, enum _LOCK_OPERATION, struct VIDMM_SEGMENT *, char); // rax
  unsigned int v20; // eax
  unsigned int v21; // r14d
  PMDL v23; // rax
  LARGE_INTEGER v24; // [rsp+50h] [rbp-48h]

  v9 = *(_QWORD *)this;
  CurrentThread = KeGetCurrentThread();
  v13 = CurrentThread == *(struct _KTHREAD **)(*(_QWORD *)this + 8LL);
  v14 = (**((_DWORD **)a3 + 52) & 4) == 0;
  if ( CurrentThread == *(struct _KTHREAD **)(*(_QWORD *)this + 8LL) )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    ++*(_DWORD *)(v9 + 4 * v14 + 356);
    v16 = PerformanceCounter;
  }
  else
  {
    v16 = v24;
  }
  v17 = (struct VIDMM_HEAP_ALLOC *)*((_QWORD *)a3 + 31);
  if ( v17 )
  {
    v18 = (VIDMM_RECYCLE_HEAP_MGR *)*((_QWORD *)a3 + 30);
    v19 = *(__int64 (__fastcall **)(VIDMM_RECYCLE_HEAP_MGR *, struct VIDMM_HEAP_ALLOC *, struct VIDMM_GLOBAL_ALLOC *, __int64, unsigned __int64, enum _LOCK_OPERATION, struct VIDMM_SEGMENT *, char))(*(_QWORD *)v18 + 32LL);
    if ( v19 == VIDMM_RECYCLE_HEAP_MGR::LockHeapAllocation )
    {
      v20 = VIDMM_RECYCLE_HEAP_MGR::LockHeapAllocation(
              *((VIDMM_RECYCLE_HEAP_MGR **)a3 + 30),
              v17,
              a3,
              a4,
              a5,
              IoModifyAccess,
              a7,
              a8);
    }
    else
    {
      v20 = v19(v18, v17, a3, a4, a5, IoModifyAccess, a7, a8);
    }
    v21 = v20;
    if ( v13 )
    {
      *(_QWORD *)(v9 + 8 * v14 + 296) += *(_QWORD *)&KeQueryPerformanceCounter(0LL) - v16.QuadPart;
    }
    return v21;
  }
  else
  {
    v23 = VidMmiProbeAndLockAllocation(
            a3,
            (LARGE_INTEGER)a4,
            a5,
            (LOCK_OPERATION)(~(unsigned __int8)(*((_DWORD *)a3 + 6) >> 11) & 2),
            a7,
            a2);
    if ( v23 )
    {
      if ( a8 )
      {
        *((_QWORD *)a2 + 10) = v23;
      }
      else
      {
        *((_QWORD *)a2 + 9) = v23;
      }
      if ( v13 )
      {
        *(_QWORD *)(v9 + 8 * v14 + 296) += *(_QWORD *)&KeQueryPerformanceCounter(0LL) - v16.QuadPart;
      }
      return 0LL;
    }
    else
    {
      if ( v13 )
      {
        *(_QWORD *)(v9 + 8 * v14 + 296) += *(_QWORD *)&KeQueryPerformanceCounter(0LL) - v16.QuadPart;
      }
      return 3223191809LL;
    }
  }
}
