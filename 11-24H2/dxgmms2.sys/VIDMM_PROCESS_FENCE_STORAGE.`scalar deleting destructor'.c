/*
 * XREFs of ??_GVIDMM_PROCESS_FENCE_STORAGE@@QEAAPEAXI@Z
 * Callers:
 *     ??1VIDMM_PROCESS@@QEAA@XZ
 *     ?DeInitGlobals@VIDMM_GLOBAL@@SAXXZ
 * Callees:
 *     ??1VIDMM_PROCESS_FENCE_STORAGE@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

VIDMM_PROCESS_FENCE_STORAGE *__fastcall VIDMM_PROCESS_FENCE_STORAGE::`scalar deleting destructor'(
        VIDMM_PROCESS_FENCE_STORAGE *this)
{
  VIDMM_PROCESS_FENCE_STORAGE::~VIDMM_PROCESS_FENCE_STORAGE(this);
  operator delete(this);
  return this;
}
