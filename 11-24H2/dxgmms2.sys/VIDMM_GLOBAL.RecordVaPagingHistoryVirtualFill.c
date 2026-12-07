/*
 * XREFs of ?RecordVaPagingHistoryVirtualFill@VIDMM_GLOBAL@@QEAAXPEAU_DXGKARG_BUILDPAGINGBUFFER@@KPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?FillAllocationUsingGpuVa@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_KIPEAVVIDMM_SEGMENT@@PEAT_LARGE_INTEGER@@@Z
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?AllocateVaPagingHistoryEntry@VIDMM_GLOBAL@@QEAAPEAXW4VIDMM_PAGING_HISTORY_ENTRY_TYPE@@_K@Z
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistoryVirtualFill(
        VIDMM_GLOBAL *this,
        struct _DXGKARG_BUILDPAGINGBUFFER *a2,
        int a3,
        struct VIDMM_GLOBAL_ALLOC *a4)
{
  unsigned __int64 *v8; // rbx
  bool v9; // zf
  _OWORD *VaPagingHistoryEntry; // rax
  _OWORD *v11; // rcx
  __int64 v12; // rax

  if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled || *((_QWORD *)this + 5124) )
  {
    v8 = (unsigned __int64 *)((char *)this + 41008);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v8, 0);
    v9 = !VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled;
    v8[1] = (unsigned __int64)KeGetCurrentThread();
    if ( v9 )
    {
      VaPagingHistoryEntry = VIDMM_GLOBAL::AllocateVaPagingHistoryEntry((__int64)this, 6, 0x40uLL);
    }
    else
    {
      VaPagingHistoryEntry = operator new(64, (VIDMM_GLOBAL *)((char *)this + 41032), 6u, 0);
    }
    v11 = VaPagingHistoryEntry;
    if ( VaPagingHistoryEntry )
    {
      *VaPagingHistoryEntry = *(_OWORD *)&a2->Transfer.hAllocation;
      VaPagingHistoryEntry[1] = *(_OWORD *)&a2->NotifyResidency.PhysicalAddress.SegmentOffset;
      *((_QWORD *)VaPagingHistoryEntry + 4) = a2->Transfer.Source.SegmentAddress.QuadPart;
      *((_DWORD *)VaPagingHistoryEntry + 10) = a3;
      *((_QWORD *)VaPagingHistoryEntry + 6) = a4;
      if ( a4 )
      {
        v12 = *(_QWORD *)(*((_QWORD *)a4 + 52) + 48LL);
      }
      else
      {
        v12 = 0LL;
      }
      *((_QWORD *)v11 + 7) = v12;
    }
    v8[1] = 0LL;
    ExReleasePushLockExclusiveEx(v8, 0);
    KeLeaveCriticalRegion();
  }
}
