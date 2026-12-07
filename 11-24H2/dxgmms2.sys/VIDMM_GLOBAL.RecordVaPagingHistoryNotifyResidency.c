/*
 * XREFs of ?RecordVaPagingHistoryNotifyResidency@VIDMM_GLOBAL@@QEAAXPEAU_DXGKARG_BUILDPAGINGBUFFER@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?NotifyResidency@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EG_K@Z
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?AllocateVaPagingHistoryEntry@VIDMM_GLOBAL@@QEAAPEAXW4VIDMM_PAGING_HISTORY_ENTRY_TYPE@@_K@Z
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistoryNotifyResidency(
        VIDMM_GLOBAL *this,
        struct _DXGKARG_BUILDPAGINGBUFFER *a2,
        struct VIDMM_GLOBAL_ALLOC *a3)
{
  unsigned __int64 *v6; // rbx
  bool v7; // zf
  _QWORD *VaPagingHistoryEntry; // rax
  __int128 v9; // xmm1

  if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled || *((_QWORD *)this + 5124) )
  {
    v6 = (unsigned __int64 *)((char *)this + 41008);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v6, 0);
    v7 = !VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled;
    v6[1] = (unsigned __int64)KeGetCurrentThread();
    if ( v7 )
    {
      VaPagingHistoryEntry = VIDMM_GLOBAL::AllocateVaPagingHistoryEntry((__int64)this, 10, 0x38uLL);
    }
    else
    {
      VaPagingHistoryEntry = operator new(56, (VIDMM_GLOBAL *)((char *)this + 41032), 0xAu, 0);
    }
    if ( VaPagingHistoryEntry )
    {
      *(_OWORD *)VaPagingHistoryEntry = *(_OWORD *)&a2->Transfer.hAllocation;
      v9 = *(_OWORD *)&a2->NotifyResidency.PhysicalAddress.SegmentOffset;
      VaPagingHistoryEntry[5] = a3;
      *((_OWORD *)VaPagingHistoryEntry + 1) = v9;
      *((_DWORD *)VaPagingHistoryEntry + 8) = *((_DWORD *)a3 + 6) & 0x3F;
      VaPagingHistoryEntry[6] = *(_QWORD *)(*((_QWORD *)a3 + 52) + 48LL);
    }
    v6[1] = 0LL;
    ExReleasePushLockExclusiveEx(v6, 0);
    KeLeaveCriticalRegion();
  }
}
