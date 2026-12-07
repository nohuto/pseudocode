/*
 * XREFs of ?UncommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@@Z
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?UncommitVirtualAddressRange@VIDMM_GLOBAL@@QEAAJPEAVCVirtualAddressAllocator@@PEAUVIDMM_MAPPED_VA_RANGE@@EPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AddVaRangeToVadRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAUVIDMM_MAPPED_VA_RANGE@@@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     ?RemoveFromPenaltyBoxByListEntry@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?UncommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@PEAPEAUVIDMM_ALLOC@@E@Z
 *     CleanupVaRangeReference
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::UncommitVirtualAddressRangeSystemCommand(
        VIDMM_GLOBAL *this,
        struct _VIDMM_SYSTEM_COMMAND *a2)
{
  struct _LIST_ENTRY *v2; // rdi
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v7; // rbx
  VIDMM_GLOBAL *v8; // rcx
  struct _KTHREAD **v9; // rbp
  struct VIDMM_MAPPED_VA_RANGE *v10; // rbx
  int v11; // edi
  _BYTE v12[32]; // [rsp+50h] [rbp-28h] BYREF
  struct VIDMM_ALLOC *v13; // [rsp+80h] [rbp+8h] BYREF

  v13 = this;
  v2 = (struct _LIST_ENTRY *)*((_QWORD *)a2 + 8);
  if ( v2 )
  {
    if ( !v2[1].Flink->Flink )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 20749;
      DxgkLogInternalTriageEvent(
        v4,
        0x40000LL,
        v5,
        (__int64)L"VAD was destroyed before executing UncommitVirtualAddressRange command",
        20749LL,
        0LL,
        0LL,
        0LL);
      return 0LL;
    }
    v7 = *((_QWORD *)a2 + 6);
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v7 + 56));
    VIDMM_GLOBAL::RemoveFromPenaltyBoxByListEntry(v8, v2);
    *(_QWORD *)(v7 + 64) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v7 + 56), 0);
    KeLeaveCriticalRegion();
    operator delete(*((void **)a2 + 8));
  }
  v9 = (struct _KTHREAD **)*((_QWORD *)a2 + 6);
  v10 = (struct VIDMM_MAPPED_VA_RANGE *)*((_QWORD *)a2 + 7);
  v13 = 0LL;
  v11 = CVirtualAddressAllocator::UncommitVirtualAddressRange((CVirtualAddressAllocator *)v9, v10, &v13, 1);
  if ( (*((_DWORD *)v10 + 18) & 0x8000) != 0 )
  {
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v12, v9 + 7);
    if ( v11 >= 0 )
    {
      v11 = CVirtualAddressAllocator::AddVaRangeToVadRangeList(
              v9,
              *(struct VIDMM_VAD **)v10,
              (*((_DWORD *)v10 + 18) >> 4) & 0x3F,
              v10);
      if ( v11 < 0 )
      {
        VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference((volatile signed __int32 *)v10);
      }
    }
    CleanupVaRangeReference(v10);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
  }
  return (unsigned int)v11;
}
