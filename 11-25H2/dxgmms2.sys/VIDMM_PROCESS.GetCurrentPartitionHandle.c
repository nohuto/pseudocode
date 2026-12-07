/*
 * XREFs of ?GetCurrentPartitionHandle@VIDMM_PROCESS@@SAPEAXXZ
 * Callers:
 *     ?Allocate@VIDMM_RECYCLE_BLOCK@@QEAAJ_KE@Z
 *     ?Commit@VIDMM_RECYCLE_RANGE@@QEAAJEPEAE@Z
 *     ?CommitGlobalBackingStore@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?Init@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_PROCESS@@@Z
 *     ?Reset@VIDMM_RECYCLE_MULTIRANGE@@QEAAJW4VIDMM_PAGE_PRIORITY@@_N@Z
 *     ?ResetUndo@VIDMM_RECYCLE_MULTIRANGE@@QEAAJXZ
 *     ?VidMmAllocateVirtualMemory@@YAJPEAPEAXPEA_KKK@Z
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 */

__int64 VIDMM_PROCESS::GetCurrentPartitionHandle(void)
{
  __int64 v0; // rax

  if ( !DXGPROCESS::GetCurrent() )
  {
    return -1LL;
  }
  v0 = *((_QWORD *)DXGPROCESS::GetCurrent() + 8);
  if ( v0 )
  {
    v0 = *(_QWORD *)(v0 + 8);
  }
  if ( v0 )
  {
    return *(_QWORD *)(v0 + 304);
  }
  else
  {
    return -1LL;
  }
}
