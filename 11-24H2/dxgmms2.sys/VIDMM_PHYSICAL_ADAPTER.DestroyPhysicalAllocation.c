/*
 * XREFs of ?DestroyPhysicalAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callers:
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEBVDXGADAPTERALLOCATION@@PEAX6KE6PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall VIDMM_PHYSICAL_ADAPTER::DestroyPhysicalAllocation(
        VIDMM_PHYSICAL_ADAPTER *this,
        struct VIDMM_PHYSICAL_ALLOC *a2)
{
  __int64 v3; // rax

  if ( g_IsInternalReleaseOrDbg )
  {
    v3 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v3 + 24) = a2;
    *(_QWORD *)(v3 + 32) = *(_QWORD *)a2;
    WdLogGlobalForLineNumber = 1614;
  }
  if ( a2 )
  {
    operator delete(a2);
  }
}
