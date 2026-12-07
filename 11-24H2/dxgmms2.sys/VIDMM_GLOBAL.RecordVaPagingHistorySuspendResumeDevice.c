/*
 * XREFs of ?RecordVaPagingHistorySuspendResumeDevice@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAVVIDMM_DEVICE@@E@Z
 * Callers:
 *     ?FullySuspend@VIDMM_DEVICE@@IEAAXXZ
 *     ?IndefinitelySuspend@VIDMM_DEVICE@@QEAAX_N@Z
 *     ?PartiallySuspend@VIDMM_DEVICE@@IEAAXXZ
 *     ?Resume@VIDMM_DEVICE@@QEAAJ_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 *     VidMmSuspendDevice
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?AllocateVaPagingHistoryEntry@VIDMM_GLOBAL@@QEAAPEAXW4VIDMM_PAGING_HISTORY_ENTRY_TYPE@@_K@Z
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistorySuspendResumeDevice(
        VIDMM_GLOBAL *this,
        struct VIDMM_PROCESS *a2,
        struct VIDMM_DEVICE *a3,
        char a4)
{
  unsigned __int64 *v8; // rbx
  bool v9; // zf
  _QWORD *VaPagingHistoryEntry; // rax

  if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled || *((_QWORD *)this + 5124) )
  {
    v8 = (unsigned __int64 *)((char *)this + 41008);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v8, 0);
    v9 = !VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled;
    v8[1] = (unsigned __int64)KeGetCurrentThread();
    if ( v9 )
    {
      VaPagingHistoryEntry = VIDMM_GLOBAL::AllocateVaPagingHistoryEntry((__int64)this, 12, 0x20uLL);
    }
    else
    {
      VaPagingHistoryEntry = operator new(32, (VIDMM_GLOBAL *)((char *)this + 41032), 0xCu, 0);
    }
    if ( VaPagingHistoryEntry )
    {
      *VaPagingHistoryEntry = *(_QWORD *)a2;
      VaPagingHistoryEntry[1] = *((_QWORD *)a2 + 4);
      VaPagingHistoryEntry[2] = a3;
      *((_BYTE *)VaPagingHistoryEntry + 24) = a4;
    }
    v8[1] = 0LL;
    ExReleasePushLockExclusiveEx(v8, 0);
    KeLeaveCriticalRegion();
  }
}
