/*
 * XREFs of ?InitContextAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@EPEA_NPEAPEAU2@@Z
 * Callers:
 *     ?PageInFaultedAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_NPEA_NPEAPEAU2@@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?BuildInitContextAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?PageInOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAU2@I_K@Z
 *     memset
 */

__int64 __fastcall VIDMM_GLOBAL::InitContextAllocation(
        ADAPTER_RENDER **this,
        struct VIDMM_GLOBAL_ALLOC ***a2,
        char a3,
        bool *a4,
        struct VIDMM_ALLOC **a5)
{
  struct VIDMM_GLOBAL_ALLOC *v9; // rbp
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 result; // rax
  _BYTE v14[320]; // [rsp+40h] [rbp-158h] BYREF

  *a5 = 0LL;
  v9 = **a2;
  memset(v14, 0, sizeof(v14));
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v10) + 24) = v9;
    WdLogGlobalForLineNumber = 14835;
  }
  if ( a3
    && (v11 = VIDMM_GLOBAL::PageInOneAllocation(
                (__int64)this,
                (__int64)a2,
                0,
                0,
                a4,
                (__int64 *)a5,
                0,
                0xFFFFFFFFFFFFFFFFuLL),
        v12 = v11,
        v11 < 0) )
  {
    WdLogSingleEntry2(4LL, (__int64)a2, v11);
    result = v12;
    WdLogGlobalForLineNumber = 14842;
  }
  else
  {
    VIDMM_GLOBAL::BuildInitContextAllocation(this, a2, 1);
    return 0LL;
  }
  return result;
}
