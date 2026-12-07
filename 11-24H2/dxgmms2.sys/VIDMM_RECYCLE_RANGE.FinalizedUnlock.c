/*
 * XREFs of ?FinalizedUnlock@VIDMM_RECYCLE_RANGE@@QEAAXAEA_N@Z
 * Callers:
 *     ??1VIDMM_RECYCLE_HEAP_MGR@@UEAA@XZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?AddToDecommitDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?CleanupFreeBlock@VIDMM_RECYCLE_BLOCK@@QEAA_NPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?CombineFreedScanFromRange@VIDMM_RECYCLE_BLOCK@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?RemoveFromLockedRanges@VIDMM_MDL_RANGE@@QEAAXXZ
 *     ?ShiftTreeMembershipOnDebouncedStateChange@VIDMM_RECYCLE_HEAP@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?Transition@VIDMM_RECYCLE_RANGE@@QEAAXW4VIDMM_RECYCLE_RANGE_STATE@@@Z
 *     ?Unlock@VIDMM_MDL_RANGE@@QEAAXXZ
 */

void __fastcall VIDMM_RECYCLE_RANGE::FinalizedUnlock(VIDMM_RECYCLE_RANGE *this, bool *a2)
{
  _QWORD **v3; // r14
  _QWORD *v5; // rdi
  VIDMM_MDL_RANGE *v6; // rsi
  __int64 v7; // r8
  int v8; // ecx

  v3 = (_QWORD **)(*((_QWORD *)this + 9) + 96LL);
  *a2 = 0;
  v5 = *v3;
  while ( v5 != v3 )
  {
    v6 = (VIDMM_MDL_RANGE *)(v5 - 3);
    VIDMM_MDL_RANGE::Unlock((PMDL *)v5 - 3);
    v5 = (_QWORD *)*v5;
    VIDMM_MDL_RANGE::RemoveFromLockedRanges(v6);
    if ( v6 )
    {
      operator delete(v6);
    }
  }
  v7 = *((_QWORD *)this + 9);
  v8 = **(_DWORD **)(v7 + 32);
  if ( (unsigned int)(v8 - 3) <= 3 || (unsigned int)(v8 - 9) <= 1 )
  {
    VIDMM_RECYCLE_HEAP::ShiftTreeMembershipOnDebouncedStateChange(*(VIDMM_RECYCLE_HEAP **)(v7 + 32), this);
    VIDMM_RECYCLE_RANGE::Transition((__int64)this, 0);
    VIDMM_RECYCLE_BLOCK::CombineFreedScanFromRange(*((VIDMM_RECYCLE_BLOCK **)this + 9), this);
    *a2 = VIDMM_RECYCLE_BLOCK::CleanupFreeBlock(*((VIDMM_RECYCLE_BLOCK **)this + 9), this);
  }
  else
  {
    VIDMM_RECYCLE_HEAP_MGR::AddToDecommitDebounce(*(VIDMM_RECYCLE_HEAP_MGR **)(*(_QWORD *)(v7 + 32) + 8LL), this);
    VIDMM_RECYCLE_HEAP::ShiftTreeMembershipOnDebouncedStateChange(
      *(VIDMM_RECYCLE_HEAP **)(*((_QWORD *)this + 9) + 32LL),
      this);
    VIDMM_RECYCLE_RANGE::Transition((__int64)this, 5);
  }
}
