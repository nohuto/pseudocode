/*
 * XREFs of ?PurgeAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@UVIDMM_PURGE_FLAGS@@PEA_K@Z
 * Callers:
 *     ?PurgeContent@VIDMM_SEGMENT@@QEAAXUVIDMM_PURGE_FLAGS@@PEBVVIDMM_PROCESS@@PEA_K@Z
 *     ?PurgeCpuVisibleAllocations@VIDMM_MEMORY_SEGMENT@@QEAAXUVIDMM_PURGE_FLAGS@@PEA_K@Z
 * Callees:
 *     ?EvictResources@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?FlushTemporaryResourcesForAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 */

void __fastcall VIDMM_GLOBAL::PurgeAllocation(VIDMM_GLOBAL *a1, _DWORD *a2, char a3, _QWORD *a4)
{
  __int64 v8; // rcx
  ADAPTER_RENDER ***v9; // r14
  __int64 v10; // rsi
  unsigned __int8 v11; // r9
  unsigned int v12; // edx

  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = a2;
    WdLogGlobalForLineNumber = 17676;
  }
  v8 = a2[6] & 0x3F;
  v9 = *(ADAPTER_RENDER ****)(*((_QWORD *)a1 + 5029) + 8 * v8);
  if ( !a2[19] )
  {
    v10 = *(_QWORD *)a2;
    if ( (*(_DWORD *)(*(_QWORD *)a2 + 56LL) & 1) != 0 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v8);
        WdLogGlobalForLineNumber = 17692;
      }
      v11 = (a3 & 2) != 0 || (a3 & 4) != 0 || (a3 & 0x20) != 0;
      VIDMM_PHYSICAL_ADAPTER::EvictResources(v9, (struct VIDMM_PHYSICAL_ALLOC *)v10, a3 & 1, v11, 0, 0LL);
      v12 = a2[6] & 0x3F;
      *a4 += *(_QWORD *)(v10 + 16);
      VIDMM_GLOBAL::FlushPagingBufferInternal(a1, v12, 0LL, 0LL, 0LL, 0, 0);
      VIDMM_PHYSICAL_ADAPTER::FlushTemporaryResourcesForAllocation(
        (VIDMM_GLOBAL **)v9,
        (struct VIDMM_PHYSICAL_ALLOC *)v10);
    }
  }
}
