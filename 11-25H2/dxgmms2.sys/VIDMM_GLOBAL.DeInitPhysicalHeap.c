/*
 * XREFs of ?DeInitPhysicalHeap@VIDMM_GLOBAL@@CAXXZ
 * Callers:
 *     ?DeInitGlobals@VIDMM_GLOBAL@@SAXXZ
 *     ?InitPhysicalHeap@VIDMM_GLOBAL@@CAXXZ
 * Callees:
 *     ??_GVIDMM_LINEAR_POOL@@QEAAPEAXI@Z
 */

void __fastcall VIDMM_GLOBAL::DeInitPhysicalHeap(__int64 a1, struct VIDMM_HEAP_ALLOC *a2)
{
  if ( VIDMM_GLOBAL::m_pPhysicalPool )
  {
    VIDMM_LINEAR_POOL::`scalar deleting destructor'(VIDMM_GLOBAL::m_pPhysicalPool, a2);
    VIDMM_GLOBAL::m_pPhysicalPool = 0LL;
  }
  if ( VIDMM_GLOBAL::m_PhysicalBlock )
  {
    MmFreeContiguousMemorySpecifyCache(VIDMM_GLOBAL::m_PhysicalBlock, VIDMM_GLOBAL::m_PhysicalBlockSize, MmCached);
    VIDMM_GLOBAL::m_PhysicalBlock = 0LL;
  }
}
