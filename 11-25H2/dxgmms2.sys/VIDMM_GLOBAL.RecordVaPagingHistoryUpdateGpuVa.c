/*
 * XREFs of ?RecordVaPagingHistoryUpdateGpuVa@VIDMM_GLOBAL@@QEAAXEPEAVVIDMM_PROCESS@@PEAU_VIDSCH_CONTEXT@@IPEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 * Callers:
 *     ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?VidMmUpdateGpuVirtualAddress@VIDMM_GLOBAL@@QEAAJPEAU_D3DKMT_UPDATEGPUVIRTUALADDRESS@@PEAUVIDMM_COMPANION_CONTEXT@@IPEAPEAUVIDMM_MULTI_ALLOC@@PEAU_VIDSCH_SYNC_OBJECT@@PEAPEAU_KSEMAPHORE@@@Z
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?AllocateVaPagingHistoryEntry@VIDMM_GLOBAL@@QEAAPEAXW4VIDMM_PAGING_HISTORY_ENTRY_TYPE@@_K@Z
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVa(
        VIDMM_GLOBAL *this,
        char a2,
        struct VIDMM_PROCESS *a3,
        struct _VIDSCH_CONTEXT *a4,
        unsigned int a5,
        struct _VIDSCH_SYNC_OBJECT *a6,
        unsigned __int64 a7)
{
  int v10; // edi
  unsigned __int64 *v11; // rbx
  bool v12; // zf
  _QWORD *VaPagingHistoryEntry; // rax

  v10 = a2 != 0 ? 2 : 0;
  if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled || *((_QWORD *)this + 5124) )
  {
    v11 = (unsigned __int64 *)((char *)this + 41008);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v11, 0);
    v12 = !VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled;
    v11[1] = (unsigned __int64)KeGetCurrentThread();
    if ( v12 )
    {
      VaPagingHistoryEntry = VIDMM_GLOBAL::AllocateVaPagingHistoryEntry((__int64)this, v10 + 17, 0x30uLL);
    }
    else
    {
      VaPagingHistoryEntry = operator new(48, (VIDMM_GLOBAL *)((char *)this + 41032), v10 + 17, 0);
    }
    if ( VaPagingHistoryEntry )
    {
      *VaPagingHistoryEntry = *(_QWORD *)a3;
      VaPagingHistoryEntry[1] = *((_QWORD *)a3 + 4);
      *((_DWORD *)VaPagingHistoryEntry + 6) = a5;
      VaPagingHistoryEntry[4] = a6;
      VaPagingHistoryEntry[5] = a7;
      VaPagingHistoryEntry[2] = a4;
    }
    v11[1] = 0LL;
    ExReleasePushLockExclusiveEx(v11, 0);
    KeLeaveCriticalRegion();
  }
}
