/*
 * XREFs of ?VidMmSuspendAccessToAllocation@@YAPEAVVIDMM_DEVICE@@PEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?HandlePromotionCandidates@VIDMM_GLOBAL@@QEAAXPEA_N@Z
 *     ?LockInternal@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_N1KPEAPEAXPEA_N@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?PurgeCpuVisibleAllocations@VIDMM_MEMORY_SEGMENT@@QEAAXUVIDMM_PURGE_FLAGS@@PEA_K@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?FaultOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?PartiallySuspend@VIDMM_DEVICE@@IEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 */

struct VIDMM_DEVICE *__fastcall VidMmSuspendAccessToAllocation(VIDMM_GLOBAL **a1, struct VIDMM_GLOBAL_ALLOC *a2)
{
  DXGFASTMUTEX *v2; // r14
  _QWORD **v4; // r15
  _QWORD *i; // rbx
  VIDMM_DEVICE **j; // rdi

  v2 = (struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 136);
  v4 = (_QWORD **)((char *)a2 + 112);
  DXGFASTMUTEX::Acquire((struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 136));
  for ( i = *v4; i != v4; i = (_QWORD *)*i )
  {
    for ( j = (VIDMM_DEVICE **)*(i - 2); j != i - 2; j = (VIDMM_DEVICE **)*j )
    {
      if ( (*((_DWORD *)j - 3) & 3) == 2 )
      {
        if ( !*((_QWORD *)*(j - 4) + 23) )
        {
          DXGFASTMUTEX::Release(v2);
          VIDMM_DEVICE::PartiallySuspend((struct VIDMM_PROCESS **)*(j - 4));
          DXGFASTMUTEX::Acquire(v2);
        }
        VIDMM_GLOBAL::FaultOneAllocation(*a1, j - 5);
      }
    }
  }
  DXGFASTMUTEX::Release(v2);
  return 0LL;
}
