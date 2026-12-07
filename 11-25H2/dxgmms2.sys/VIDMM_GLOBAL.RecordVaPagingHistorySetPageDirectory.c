/*
 * XREFs of ?RecordVaPagingHistorySetPageDirectory@VIDMM_GLOBAL@@QEAAXPEBVVIDMM_PROCESS@@PEBU_DXGKARG_SETROOTPAGETABLE@@PEBX@Z
 * Callers:
 *     ?VidMmRecordVaPagingHistorySetPageDirectory@@YAXPEAVVIDMM_GLOBAL@@PEBVVIDMM_PROCESS@@PEBU_DXGKARG_SETROOTPAGETABLE@@PEBX@Z
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?AllocateVaPagingHistoryEntry@VIDMM_GLOBAL@@QEAAPEAXW4VIDMM_PAGING_HISTORY_ENTRY_TYPE@@_K@Z
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistorySetPageDirectory(
        VIDMM_GLOBAL *this,
        const struct VIDMM_PROCESS *a2,
        const struct _DXGKARG_SETROOTPAGETABLE *a3,
        const void *a4)
{
  unsigned __int64 *v8; // rdi
  bool v9; // zf
  _QWORD *VaPagingHistoryEntry; // rax
  __int128 v11; // xmm1
  __int64 v12; // rcx
  __int64 v13; // rcx

  if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled || *((_QWORD *)this + 5124) )
  {
    v8 = (unsigned __int64 *)((char *)this + 41008);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v8, 0);
    v9 = !VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled;
    v8[1] = (unsigned __int64)KeGetCurrentThread();
    if ( v9 )
    {
      VaPagingHistoryEntry = VIDMM_GLOBAL::AllocateVaPagingHistoryEntry((__int64)this, 9, 0x38uLL);
    }
    else
    {
      VaPagingHistoryEntry = operator new(56, (VIDMM_GLOBAL *)((char *)this + 41032), 9u, 0);
    }
    if ( VaPagingHistoryEntry )
    {
      *(_OWORD *)VaPagingHistoryEntry = *(_OWORD *)&a3->hContext;
      v11 = *(_OWORD *)&a3->Address.SegmentOffset;
      VaPagingHistoryEntry[6] = a4;
      *((_OWORD *)VaPagingHistoryEntry + 1) = v11;
      if ( a2 )
      {
        v12 = *(_QWORD *)a2;
      }
      else
      {
        v12 = 0LL;
      }
      VaPagingHistoryEntry[4] = v12;
      if ( a2 )
      {
        v13 = *((_QWORD *)a2 + 4);
      }
      else
      {
        v13 = 0LL;
      }
      VaPagingHistoryEntry[5] = v13;
    }
    v8[1] = 0LL;
    ExReleasePushLockExclusiveEx(v8, 0);
    KeLeaveCriticalRegion();
  }
}
