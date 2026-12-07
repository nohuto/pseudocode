/*
 * XREFs of ?MarkGlobalAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?DecommitGlobalAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?OfferAllocation@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?ProcessSystemMemoryOfferList@VIDMM_GLOBAL@@QEAAXXZ
 *     ?TrimAllocation@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@U_VIDMM_TRIM_PROCESS_FLAGS@@_K2@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?NotifyAllocationEviction@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 */

void __fastcall VIDMM_GLOBAL::MarkGlobalAllocation(VIDMM_GLOBAL *this, struct VIDMM_GLOBAL_ALLOC *a2)
{
  DXGFASTMUTEX *v2; // r15
  _QWORD **v4; // r14
  __int64 v5; // rcx
  _QWORD *v6; // rbx
  _QWORD *v7; // rsi
  _QWORD **v8; // rsi
  _QWORD *v9; // rdi
  struct VIDMM_ALLOC *v10; // rbp

  v2 = (struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 136);
  v4 = (_QWORD **)((char *)a2 + 112);
  DXGFASTMUTEX::Acquire((struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 136));
  v6 = *v4;
  while ( v6 != v4 )
  {
    v7 = v6;
    v6 = (_QWORD *)*v6;
    v8 = (_QWORD **)(v7 - 2);
    v9 = *v8;
    while ( v9 != v8 )
    {
      v10 = (struct VIDMM_ALLOC *)(v9 - 5);
      v9 = (_QWORD *)*v9;
      if ( (*((_BYTE *)v10 + 28) & 3) == 2 )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v5) + 24) = v10;
          WdLogGlobalForLineNumber = 25750;
        }
        VIDMM_GLOBAL::NotifyAllocationEviction(this, v10, 0);
      }
    }
  }
  DXGFASTMUTEX::Release(v2);
}
