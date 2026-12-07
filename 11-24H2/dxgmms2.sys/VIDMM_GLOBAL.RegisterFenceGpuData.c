/*
 * XREFs of ?RegisterFenceGpuData@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_FENCE_STORAGE_PAGE_GPU_DATA@@@Z
 * Callers:
 *     ?AllocateStoragePageGpuData@VIDMM_FENCE_STORAGE_PAGE@@QEAAPEAUVIDMM_FENCE_STORAGE_PAGE_GPU_DATA@@PEAVVIDMM_GLOBAL@@@Z
 * Callees:
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 */

__int64 __fastcall VIDMM_GLOBAL::RegisterFenceGpuData(VIDMM_GLOBAL *this, struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA *a2)
{
  unsigned __int64 *v2; // rbx
  bool v5; // zf
  VIDMM_GLOBAL **v6; // rdx
  VIDMM_GLOBAL *v7; // rax
  unsigned __int64 *v8; // rcx
  __int64 v10; // rbx
  unsigned __int64 LogicalAddress; // rax
  int v12; // eax
  unsigned int v13; // ebx
  PULONG_PTR PushLock; // [rsp+20h] [rbp-18h] BYREF
  char v15; // [rsp+28h] [rbp-10h]

  v2 = (unsigned __int64 *)((char *)this + 3760);
  PushLock = (PULONG_PTR)((char *)this + 3760);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v2, 0);
  v2[1] = (unsigned __int64)KeGetCurrentThread();
  v5 = *((_BYTE *)this + 40109) == 0;
  v15 = 1;
  if ( v5
    || (v10 = *((_QWORD *)a2 + 7),
        LogicalAddress = VidMmiGetLogicalAddress(*((void **)a2 + 8), 0LL),
        v12 = SysMmMapIommuRange(*(_QWORD *)(*((_QWORD *)this + 3) + 224LL), LogicalAddress, v10, 0LL),
        v13 = v12,
        v12 >= 0) )
  {
    v6 = (VIDMM_GLOBAL **)*((_QWORD *)this + 467);
    v7 = (struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA *)((char *)a2 + 16);
    if ( *v6 != (VIDMM_GLOBAL *)((char *)this + 3728) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v7 = (char *)this + 3728;
    *((_QWORD *)a2 + 3) = v6;
    *v6 = v7;
    *((_QWORD *)this + 467) = v7;
    v8 = PushLock;
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(v8, 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(3LL, v12);
    WdLogGlobalForLineNumber = 1948;
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(&PushLock);
    return v13;
  }
}
