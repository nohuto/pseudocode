/*
 * XREFs of ?RecordVaPagingHistoryEvictCommitAlloc@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 * Callers:
 *     ?CommitResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?CommitResource@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@PEAU_MDL@@_N@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EPEAUVIDMM_LOCAL_ALLOC@@_N@Z
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?AllocateVaPagingHistoryEntry@VIDMM_GLOBAL@@QEAAPEAXW4VIDMM_PAGING_HISTORY_ENTRY_TYPE@@_K@Z
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistoryEvictCommitAlloc(
        VIDMM_GLOBAL *this,
        struct VIDMM_GLOBAL_ALLOC *a2,
        char a3)
{
  bool v6; // zf
  _QWORD *VaPagingHistoryEntry; // rax
  __int64 v8; // rcx
  int v9; // edx

  if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled || *((_QWORD *)this + 5124) )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 5126, 0);
    v6 = !VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled;
    *((_QWORD *)this + 5127) = KeGetCurrentThread();
    if ( v6 )
    {
      VaPagingHistoryEntry = VIDMM_GLOBAL::AllocateVaPagingHistoryEntry((__int64)this, 13, 0x20uLL);
    }
    else
    {
      VaPagingHistoryEntry = operator new(32, (VIDMM_GLOBAL *)((char *)this + 41032), 0xDu, 0);
    }
    if ( VaPagingHistoryEntry )
    {
      VaPagingHistoryEntry[1] = a2;
      if ( a2 )
      {
        v8 = *(_QWORD *)(*((_QWORD *)a2 + 52) + 48LL);
      }
      else
      {
        v8 = 0LL;
      }
      VaPagingHistoryEntry[2] = v8;
      v9 = *((_DWORD *)a2 + 6) & 0x3F;
      *((_BYTE *)VaPagingHistoryEntry + 24) = a3;
      *(_DWORD *)VaPagingHistoryEntry = v9;
    }
    *((_QWORD *)this + 5127) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 5126, 0);
    KeLeaveCriticalRegion();
  }
}
