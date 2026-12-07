/*
 * XREFs of ??0DXGAUTOEXPUSHLOCKSHARED@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 * Callers:
 *     ??1VIDMM_GLOBAL@@QEAA@XZ
 *     ??1VIDMM_PARTITION@@QEAA@XZ
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 *     ?InitializePartitionForAllAdapters@VIDMM_GLOBAL@@SAJPEAUVIDMM_PARTITION@@@Z
 * Callees:
 *     <none>
 */

DXGAUTOEXPUSHLOCKSHARED *__fastcall DXGAUTOEXPUSHLOCKSHARED::DXGAUTOEXPUSHLOCKSHARED(
        DXGAUTOEXPUSHLOCKSHARED *this,
        struct _EX_PUSH_LOCK *const a2)
{
  DXGAUTOEXPUSHLOCKSHARED *result; // rax

  *((_DWORD *)this + 4) = 0;
  *((_QWORD *)this + 1) = a2;
  ExAcquirePushLockSharedEx((PULONG_PTR)a2, 0);
  result = this;
  *((_DWORD *)this + 4) = 1;
  return result;
}
