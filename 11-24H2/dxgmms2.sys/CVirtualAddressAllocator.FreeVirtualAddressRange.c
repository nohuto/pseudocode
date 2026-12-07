/*
 * XREFs of ?FreeVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K@Z
 * Callers:
 *     ?CreateVidMmDirtyBitplane@VIDMM_DIRTY_BITPLANE@@SAJPEAVVIDMM_GLOBAL@@PEAVDXGK_DIRTY_BITPLANE@@_KPEAPEAV1@@Z
 *     ?DestroyVidMmTransportBuffer@VIDMM_TRANSPORT_BUFFER@@SAJPEAVVIDMM_GLOBAL@@PEAV1@@Z
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 *     ?MapGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 *     ?MapHostAddressesToGuest@VIDMM_PROCESS@@QEAAJPEAU_MDL@@_KPEAPEAXPEA_K@Z
 *     ?MapHostVirtualAddressToGuest@VIDMM_PROCESS@@QEAAJPEAX_KKKPEAPEAXPEA_K2@Z
 *     ?ReserveVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K000IW4_D3DDDIGPUVIRTUALADDRESS_RESERVATION_TYPE@@_KEPEA_KPEAPEAUVIDMM_MAPPED_VA_RANGE@@E@Z
 *     ?UnmapHostAddressesFromGuest@VIDMM_PROCESS@@QEAAXPEAX_K1E@Z
 *     ?VidMmReserveGpuVirtualAddress@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@PEAUVIDMM_PAGING_QUEUE@@PEAUD3DDDI_RESERVEGPUVIRTUALADDRESS@@@Z
 *     ?VidMmUpdateContextAllocationCb@VIDMM_GLOBAL@@QEAAJPEBU_DXGKARGCB_UPDATECONTEXTALLOCATION@@E@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?CompareVadByStartAddressAvl@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?FreeVadVirtualAddressRangeInternal@CVirtualAddressAllocator@@AEAAXPEAUVIDMM_VAD@@@Z
 */

__int64 __fastcall CVirtualAddressAllocator::FreeVirtualAddressRange(
        CVirtualAddressAllocator *this,
        _RTL_BALANCED_NODE *a2)
{
  struct _KTHREAD *v2; // r8
  char v3; // bp
  unsigned int v6; // esi
  struct _RTL_BALANCED_NODE *v7; // rbx
  int started; // eax
  _RTL_BALANCED_NODE *v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = (struct _KTHREAD *)*((_QWORD *)this + 8);
  v3 = 0;
  v6 = -1073741811;
  if ( v2 != KeGetCurrentThread() )
  {
    DXGPUSHLOCK::AcquireExclusive((CVirtualAddressAllocator *)((char *)this + 56));
    v3 = 1;
  }
  v7 = (struct _RTL_BALANCED_NODE *)*((_QWORD *)this + 6);
  v10 = a2;
  while ( v7 )
  {
    started = CompareVadByStartAddressAvl(&v10, v7);
    if ( started >= 0 )
    {
      if ( started <= 0 )
      {
        break;
      }
      v7 = v7->Children[1];
    }
    else
    {
      v7 = v7->Children[0];
    }
  }
  if ( v7 )
  {
    CVirtualAddressAllocator::FreeVadVirtualAddressRangeInternal(this, (struct VIDMM_VAD *)v7, (__int64)v2);
    v6 = 0;
  }
  else
  {
    WdLogSingleEntry2(3LL, (__int64)this, (__int64)a2);
    WdLogGlobalForLineNumber = 2245;
  }
  if ( v3 )
  {
    *((_QWORD *)this + 8) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 7, 0);
    KeLeaveCriticalRegion();
  }
  return v6;
}
