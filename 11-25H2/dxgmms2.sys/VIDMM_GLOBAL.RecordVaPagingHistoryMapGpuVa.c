/*
 * XREFs of ?RecordVaPagingHistoryMapGpuVa@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAUVIDMM_MAPPED_VA_RANGE@@PEAUVIDMM_PAGING_QUEUE@@_K@Z
 * Callers:
 *     ?VidMmMapGpuVirtualAddressInternal@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@_N@Z
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?AllocateVaPagingHistoryEntry@VIDMM_GLOBAL@@QEAAPEAXW4VIDMM_PAGING_HISTORY_ENTRY_TYPE@@_K@Z
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistoryMapGpuVa(
        VIDMM_GLOBAL *this,
        struct VIDMM_PROCESS *a2,
        struct VIDMM_MAPPED_VA_RANGE *a3,
        struct VIDMM_PAGING_QUEUE *a4,
        unsigned __int64 a5)
{
  unsigned __int64 *v9; // rbx
  bool v10; // zf
  _QWORD *VaPagingHistoryEntry; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax

  if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled || *((_QWORD *)this + 5124) )
  {
    v9 = (unsigned __int64 *)((char *)this + 41008);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v9, 0);
    v10 = !VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled;
    v9[1] = (unsigned __int64)KeGetCurrentThread();
    if ( v10 )
    {
      VaPagingHistoryEntry = VIDMM_GLOBAL::AllocateVaPagingHistoryEntry((__int64)this, 14, 0x50uLL);
    }
    else
    {
      VaPagingHistoryEntry = operator new(80, (VIDMM_GLOBAL *)((char *)this + 41032), 0xEu, 0);
    }
    v12 = VaPagingHistoryEntry;
    if ( VaPagingHistoryEntry )
    {
      *VaPagingHistoryEntry = *(_QWORD *)a2;
      VaPagingHistoryEntry[1] = *((_QWORD *)a2 + 4);
      VaPagingHistoryEntry[3] = a5;
      VaPagingHistoryEntry[2] = a4;
      VaPagingHistoryEntry[4] = *((_QWORD *)a3 + 13);
      VaPagingHistoryEntry[5] = *((_QWORD *)a3 + 14);
      VaPagingHistoryEntry[6] = *((_QWORD *)a3 + 8);
      *((_DWORD *)VaPagingHistoryEntry + 14) = *((_DWORD *)a3 + 18) & 0xF;
      v13 = *((_QWORD *)a3 + 10);
      v12[9] = 0LL;
      v12[8] = v13;
      if ( (*((_DWORD *)a3 + 18) & 0xF) == 1 )
      {
        v14 = *(_QWORD *)(*((_QWORD *)a3 + 8) + 16LL);
        if ( v14 )
        {
          v12[9] = *(_QWORD *)(v14 + 32);
        }
      }
    }
    v9[1] = 0LL;
    ExReleasePushLockExclusiveEx(v9, 0);
    KeLeaveCriticalRegion();
  }
}
