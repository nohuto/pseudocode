/*
 * XREFs of ??_GVIDMM_LINEAR_POOL@@QEAAPEAXI@Z
 * Callers:
 *     ??1VIDMM_SEGMENT@@UEAA@XZ
 *     ?AllocateBlock@VIDMM_PROCESS_HEAP@@AEAAJ_KKW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAU_VIDMM_PROCESS_HEAP_BLOCK@@E@Z
 *     ?DeInitPhysicalHeap@VIDMM_GLOBAL@@CAXXZ
 *     ?FreeBlock@VIDMM_PROCESS_HEAP@@AEAAXPEAU_VIDMM_PROCESS_HEAP_BLOCK@@@Z
 * Callees:
 *     ??1VIDMM_LINEAR_POOL@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

VIDMM_LINEAR_POOL *__fastcall VIDMM_LINEAR_POOL::`scalar deleting destructor'(
        VIDMM_LINEAR_POOL *this,
        struct VIDMM_HEAP_ALLOC *a2)
{
  VIDMM_LINEAR_POOL::~VIDMM_LINEAR_POOL(this, a2);
  operator delete(this);
  return this;
}
