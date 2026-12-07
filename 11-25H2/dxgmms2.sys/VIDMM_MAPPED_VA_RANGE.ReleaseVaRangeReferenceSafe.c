/*
 * XREFs of ?ReleaseVaRangeReferenceSafe@VIDMM_MAPPED_VA_RANGE@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 * Callers:
 *     ?FreeAllocMappedVaRangeList@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?MapGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 *     ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?VidMmMapGpuVirtualAddressInternal@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@_N@Z
 *     AddDmaBufferToPool
 * Callees:
 *     ??1VIDMM_MAPPED_VA_RANGE@@AEAA@XZ
 *     ??3VIDMM_MAPPED_VA_RANGE@@SAXPEAX@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReferenceSafe(
        volatile signed __int32 *Entry,
        struct _KTHREAD **a2)
{
  unsigned __int32 v3; // esi
  DXGPUSHLOCK *v4; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8

  v3 = _InterlockedDecrement(Entry + 34);
  if ( !v3 )
  {
    v4 = (DXGPUSHLOCK *)(a2 + 7);
    if ( a2 != (struct _KTHREAD **)-56LL && a2[8] == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1512;
      DxgkLogInternalTriageEvent(
        v6,
        262146LL,
        v7,
        (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1512LL,
        0LL,
        0LL,
        0LL);
    }
    DXGPUSHLOCK::AcquireExclusive(v4);
    if ( Entry )
    {
      VIDMM_MAPPED_VA_RANGE::~VIDMM_MAPPED_VA_RANGE((VIDMM_MAPPED_VA_RANGE *)Entry);
      VIDMM_MAPPED_VA_RANGE::operator delete((PVOID)Entry);
    }
    *((_QWORD *)v4 + 1) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v4, 0);
    KeLeaveCriticalRegion();
  }
  return v3;
}
