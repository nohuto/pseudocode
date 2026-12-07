/*
 * XREFs of ??1VIDMM_GLOBAL_ALLOC@@QEAA@XZ
 * Callers:
 *     ??_GVIDMM_GLOBAL_ALLOC@@QEAAPEAXI@Z
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 * Callees:
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ?UncommitParavirtualizedAllocationOnHost@@YAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     UnlockParavirtualizedAllocationOnHost
 */

void __fastcall VIDMM_GLOBAL_ALLOC::~VIDMM_GLOBAL_ALLOC(VIDMM_GLOBAL_ALLOC *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 7);
  if ( (v1 & 0x4000) != 0 )
  {
    UnlockParavirtualizedAllocationOnHost((__int64)this);
    UncommitParavirtualizedAllocationOnHost(this);
  }
  else if ( (v1 & 0x10000) != 0 && *((_DWORD *)this + 118) )
  {
    ExFreePoolWithTag(*((PVOID *)this + 58), 0);
    *((_DWORD *)this + 118) = 0;
    *((_QWORD *)this + 58) = 0LL;
  }
  DXGFASTMUTEX::~DXGFASTMUTEX((VIDMM_GLOBAL_ALLOC *)((char *)this + 136));
}
