/*
 * XREFs of ?RecommitSystemGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAVVIDMM_PROCESS@@I@Z
 * Callers:
 *     ?RecommitPagingQueueSystemGpuVAs@VIDMM_DEVICE@@QEAAJI@Z
 *     ?RecommitSystemFenceGpuVA@VIDMM_GLOBAL@@QEAAJI@Z
 * Callees:
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NW4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?VidMmiInitializeAdlForPfnArray@@YAXPEAU_DXGK_ADL@@PEB_KI_K@Z
 */

__int64 __fastcall VIDMM_FENCE_STORAGE_PAGE::RecommitSystemGpuVA(
        VIDMM_FENCE_STORAGE_PAGE *this,
        struct VIDMM_GLOBAL *a2,
        struct VIDMM_DEVICE *a3,
        struct VIDMM_PROCESS *a4,
        unsigned int a5)
{
  int v8; // ebp
  __int64 v9; // rsi
  __int64 v10; // r14
  unsigned __int64 *v11; // rdi
  __int64 *v12; // rbx
  __int64 i; // rax
  __int64 *j; // rax
  struct CVirtualAddressAllocator *VirtualAddressAllocator; // rbx
  unsigned __int64 LogicalAddress; // rax
  int v17; // ebp
  __int128 v19; // [rsp+60h] [rbp-38h] BYREF
  struct VIDMM_ALLOC *v20; // [rsp+B0h] [rbp+18h] BYREF

  v20 = a3;
  v8 = 1 << a5;
  v9 = 0LL;
  v10 = 0LL;
  v11 = (unsigned __int64 *)((char *)this + 72);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 9, 0);
  v12 = (__int64 *)((char *)this + 56);
  v11[1] = (unsigned __int64)KeGetCurrentThread();
  for ( i = *v12; (__int64 *)i != v12; i = *(_QWORD *)i )
  {
    if ( a2 == *(struct VIDMM_GLOBAL **)(i + 48) )
    {
      v9 = i;
      break;
    }
  }
  for ( j = *(__int64 **)(v9 + 32); j != (__int64 *)(v9 + 32); j = (__int64 *)*j )
  {
    if ( a4 == (struct VIDMM_PROCESS *)*(j - 1) && *((_DWORD *)j + 5) == v8 )
    {
      v10 = (__int64)(j - 5);
      break;
    }
  }
  VirtualAddressAllocator = VIDMM_PROCESS::GetVirtualAddressAllocator(a4, *(_DWORD *)(*((_QWORD *)a2 + 3) + 240LL), a5);
  v19 = 0LL;
  LogicalAddress = SysMmGetLogicalAddress(*(void *const *)(v9 + 64));
  VidMmiInitializeAdlForPfnArray(
    (struct _DXGK_ADL *)&v19,
    (const unsigned __int64 *)(*(_QWORD *)(v9 + 56) + 48LL),
    *(_DWORD *)(*(_QWORD *)(v9 + 56) + 40LL) >> 12,
    LogicalAddress);
  v20 = 0LL;
  v17 = CVirtualAddressAllocator::CommitVirtualAddressRange(
          (__int64)VirtualAddressAllocator,
          *(_QWORD *)(v10 + 16),
          a5,
          0,
          0LL,
          (struct _DXGK_ADL *)&v19,
          0,
          &v20,
          0LL,
          0,
          0LL);
  if ( v17 >= 0 )
  {
    v11[1] = 0LL;
    ExReleasePushLockExclusiveEx(v11, 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  else
  {
    WdLogSingleEntry3(3LL, (__int64)VirtualAddressAllocator, v9, v10);
    WdLogGlobalForLineNumber = 1298;
    v11[1] = 0LL;
    ExReleasePushLockExclusiveEx(v11, 0);
    KeLeaveCriticalRegion();
    return (unsigned int)v17;
  }
}
