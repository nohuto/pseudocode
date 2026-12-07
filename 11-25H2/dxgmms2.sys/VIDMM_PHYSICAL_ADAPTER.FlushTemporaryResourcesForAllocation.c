/*
 * XREFs of ?FlushTemporaryResourcesForAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callers:
 *     ?DecommitGlobalAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?MapAllocationToIoMmu@VIDMM_SEGMENT@@IEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?ProcessSystemMemoryOfferList@VIDMM_GLOBAL@@QEAAXXZ
 *     ?PurgeAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@UVIDMM_PURGE_FLAGS@@PEA_K@Z
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@PEAU_MDL@@_N@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EPEAUVIDMM_LOCAL_ALLOC@@_N@Z
 * Callees:
 *     ?ReleaseTemporaryResourcesForAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 */

void __fastcall VIDMM_PHYSICAL_ADAPTER::FlushTemporaryResourcesForAllocation(
        VIDMM_GLOBAL **this,
        struct VIDMM_PHYSICAL_ALLOC *a2)
{
  _QWORD *v3; // rax
  __int64 v4; // r8
  _QWORD *v5; // rcx

  if ( *((_QWORD *)a2 + 18) )
  {
    v3 = (_QWORD *)((char *)a2 + 112);
    v4 = *((_QWORD *)a2 + 14);
    if ( *(struct VIDMM_PHYSICAL_ALLOC **)(v4 + 8) != (struct VIDMM_PHYSICAL_ALLOC *)((char *)a2 + 112)
      || (v5 = (_QWORD *)*((_QWORD *)a2 + 15), (_QWORD *)*v5 != v3) )
    {
      __fastfail(3u);
    }
    *v5 = v4;
    *(_QWORD *)(v4 + 8) = v5;
    *v3 = 0LL;
    *((_QWORD *)a2 + 15) = 0LL;
    VIDMM_PHYSICAL_ADAPTER::ReleaseTemporaryResourcesForAllocation(this, a2);
  }
}
