/*
 * XREFs of ?RecordVaPagingHistoryCommit@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@_K1I1PEBU_DXGK_ADL@@PEAXW4VIDMM_VAD_OWNER_TYPE@@@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?AllocateVaPagingHistoryEntry@VIDMM_GLOBAL@@QEAAPEAXW4VIDMM_PAGING_HISTORY_ENTRY_TYPE@@_K@Z
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistoryCommit(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int128 *a7,
        __int64 a8,
        int a9)
{
  unsigned __int64 *v13; // rbx
  bool v14; // zf
  char *VaPagingHistoryEntry; // rax
  __int128 v16; // xmm0

  if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled || *(_QWORD *)(a1 + 40992) )
  {
    v13 = (unsigned __int64 *)(a1 + 41008);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v13, 0);
    v14 = !VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled;
    v13[1] = (unsigned __int64)KeGetCurrentThread();
    if ( v14 )
    {
      VaPagingHistoryEntry = (char *)VIDMM_GLOBAL::AllocateVaPagingHistoryEntry(a1, 1, 0x48uLL);
    }
    else
    {
      VaPagingHistoryEntry = (char *)operator new(72, (struct DXGK_LOG *)(a1 + 41032), 1u, 0);
    }
    if ( VaPagingHistoryEntry )
    {
      *((_DWORD *)VaPagingHistoryEntry + 17) = a9;
      v16 = *a7;
      *((_QWORD *)VaPagingHistoryEntry + 7) = a8;
      *(_OWORD *)(VaPagingHistoryEntry + 40) = v16;
      *((_QWORD *)VaPagingHistoryEntry + 1) = a2[4];
      *(_QWORD *)VaPagingHistoryEntry = *a2;
      *((_DWORD *)VaPagingHistoryEntry + 16) = a5;
      *((_QWORD *)VaPagingHistoryEntry + 4) = a6;
      *((_QWORD *)VaPagingHistoryEntry + 2) = a3;
      *((_QWORD *)VaPagingHistoryEntry + 3) = a4;
    }
    v13[1] = 0LL;
    ExReleasePushLockExclusiveEx(v13, 0);
    KeLeaveCriticalRegion();
  }
}
