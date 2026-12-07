/*
 * XREFs of ?UnlockAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_K1EE@Z
 * Callers:
 *     ?EvictTemporaryResourceForCleanup@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?OpenLocalAllocation@VIDMM_GLOBAL@@QEAAPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@PEAVVIDMM_PROCESS@@PEAXPEAE@Z
 *     ?TransferProbeAndLockToNewProcess@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_LOCAL_ALLOC@@0@Z
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@PEAU_MDL@@_N@Z
 *     ?UnlockAllocationBackingStore@VIDMM_SEGMENT@@SAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?UnlockAllocationRange@VIDMM_APERTURE_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 *     ?UnlockAllocationRange@VIDMM_SYSMEM_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 * Callees:
 *     ?EnsureLockedPages@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_K1@Z
 *     ?UnlockHeapAllocation@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAUVIDMM_HEAP_ALLOC@@_K1E@Z
 *     ?VidMmiUnlockAllocation@@YAXPEAU_MDL@@@Z
 *     _guard_dispatch_icall
 *     UnlockChildPages
 *     UnmapGpadl
 */

void __fastcall VIDMM_GLOBAL::UnlockAllocation(
        VIDMM_GLOBAL *this,
        struct VIDMM_LOCAL_ALLOC *a2,
        __int64 a3,
        ULONG_PTR a4,
        char a5,
        char a6)
{
  __int64 v6; // rdi
  struct _KTHREAD *CurrentThread; // rax
  bool v12; // bp
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v14; // rbx
  __int64 v15; // rsi
  int v16; // eax
  struct VIDMM_HEAP_ALLOC *v17; // rdx
  VIDMM_RECYCLE_HEAP_MGR *v18; // r10
  void (__fastcall *v19)(VIDMM_RECYCLE_HEAP_MGR *, struct VIDMM_HEAP_ALLOC *, __int64, __int64, char); // rax
  __int64 v20; // r9
  __int64 v21; // rcx
  LARGE_INTEGER v22; // [rsp+30h] [rbp-48h]

  v6 = *(_QWORD *)this;
  CurrentThread = KeGetCurrentThread();
  v12 = CurrentThread == *(struct _KTHREAD **)(*(_QWORD *)this + 8LL);
  if ( CurrentThread == *(struct _KTHREAD **)(*(_QWORD *)this + 8LL) )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    ++*(_DWORD *)(v6 + 364);
    v14 = PerformanceCounter;
  }
  else
  {
    v14 = v22;
  }
  v15 = *(_QWORD *)a2;
  v16 = *(_DWORD *)(*(_QWORD *)a2 + 28LL);
  if ( (v16 & 0x4000) == 0 )
  {
    if ( (v16 & 0x10000) != 0 )
    {
      v20 = *(_QWORD *)(v15 + 432);
      if ( v20 )
      {
        v21 = *(_QWORD *)(*((_QWORD *)a2 + 1) + 32LL);
        if ( *(_DWORD *)(v15 + 472) )
        {
          UnlockChildPages(v21, (__int64)a2, *(_QWORD *)(v15 + 464));
          IoFreeMdl(*(PMDL *)(v15 + 432));
        }
        else
        {
          UnmapGpadl(v21, *(unsigned int *)(v15 + 464), *(_QWORD *)(*(_QWORD *)v15 + 16LL), v20);
        }
        *(_QWORD *)(v15 + 432) = 0LL;
      }
    }
    else
    {
      if ( !*(_BYTE *)(*((_QWORD *)this + 3) + 3102LL) && a6 )
      {
        VIDMM_GLOBAL::EnsureLockedPages(this, a2, (LARGE_INTEGER)a3, a4);
      }
      v17 = *(struct VIDMM_HEAP_ALLOC **)(v15 + 248);
      if ( v17 )
      {
        v18 = *(VIDMM_RECYCLE_HEAP_MGR **)(v15 + 240);
        v19 = *(void (__fastcall **)(VIDMM_RECYCLE_HEAP_MGR *, struct VIDMM_HEAP_ALLOC *, __int64, __int64, char))(*(_QWORD *)v18 + 40LL);
        if ( v19 == VIDMM_RECYCLE_HEAP_MGR::UnlockHeapAllocation )
        {
          VIDMM_RECYCLE_HEAP_MGR::UnlockHeapAllocation(*(VIDMM_RECYCLE_HEAP_MGR **)(v15 + 240), v17, a3, a4, a5);
        }
        else
        {
          v19(v18, v17, a3, a4, a5);
        }
      }
      else if ( a5 )
      {
        VidMmiUnlockAllocation(*((_MDL **)a2 + 10), 0LL, a3);
        *((_QWORD *)a2 + 10) = 0LL;
      }
      else
      {
        VidMmiUnlockAllocation(*((_MDL **)a2 + 9), 0LL, a3);
        *((_QWORD *)a2 + 9) = 0LL;
      }
    }
  }
  if ( v12 )
  {
    *(_QWORD *)(v6 + 312) += *(_QWORD *)&KeQueryPerformanceCounter(0LL) - v14.QuadPart;
  }
}
