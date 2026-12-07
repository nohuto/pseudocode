/*
 * XREFs of ?RecordVaPagingHistoryVirtualTransfer@VIDMM_GLOBAL@@QEAAXPEAU_DXGKARG_BUILDPAGINGBUFFER@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?MemoryTransferUsingGpuVaWorker@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_SEGMENT@@1PEAU_MDL@@2131U_DXGK_TRANSFERFLAGS@@1@Z
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?AllocateVaPagingHistoryEntry@VIDMM_GLOBAL@@QEAAPEAXW4VIDMM_PAGING_HISTORY_ENTRY_TYPE@@_K@Z
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistoryVirtualTransfer(
        VIDMM_GLOBAL *this,
        struct _DXGKARG_BUILDPAGINGBUFFER *a2,
        struct VIDMM_GLOBAL_ALLOC *a3)
{
  unsigned __int64 *v6; // rbx
  bool v7; // zf
  _OWORD *VaPagingHistoryEntry; // rax
  _OWORD *v9; // rcx
  __int128 v10; // xmm1
  __int64 v11; // rax

  if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled || *((_QWORD *)this + 5124) )
  {
    v6 = (unsigned __int64 *)((char *)this + 41008);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v6, 0);
    v7 = !VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled;
    v6[1] = (unsigned __int64)KeGetCurrentThread();
    if ( v7 )
    {
      VaPagingHistoryEntry = VIDMM_GLOBAL::AllocateVaPagingHistoryEntry((__int64)this, 7, 0x58uLL);
    }
    else
    {
      VaPagingHistoryEntry = operator new(88, (VIDMM_GLOBAL *)((char *)this + 41032), 7u, 0);
    }
    v9 = VaPagingHistoryEntry;
    if ( VaPagingHistoryEntry )
    {
      *VaPagingHistoryEntry = *(_OWORD *)&a2->Transfer.hAllocation;
      VaPagingHistoryEntry[1] = *(_OWORD *)&a2->NotifyResidency.PhysicalAddress.SegmentOffset;
      VaPagingHistoryEntry[2] = *(_OWORD *)&a2->Reserved.Reserved[8];
      v10 = *(_OWORD *)&a2->Reserved.Reserved[12];
      *((_QWORD *)VaPagingHistoryEntry + 9) = a3;
      VaPagingHistoryEntry[3] = v10;
      if ( a3 )
      {
        v11 = *(_QWORD *)(*((_QWORD *)a3 + 52) + 48LL);
      }
      else
      {
        v11 = 0LL;
      }
      *((_QWORD *)v9 + 10) = v11;
      *((_DWORD *)v9 + 16) = *((_DWORD *)a3 + 6) & 0x3F;
    }
    v6[1] = 0LL;
    ExReleasePushLockExclusiveEx(v6, 0);
    KeLeaveCriticalRegion();
  }
}
