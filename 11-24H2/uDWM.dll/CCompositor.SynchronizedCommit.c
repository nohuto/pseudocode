/*
 * XREFs of ?SynchronizedCommit@CCompositor@@QEAAJPEAX@Z
 * Callers:
 *     ?CommitAndCloseResizeCompSyncObject@CWindowList@@AEAAXXZ
 *     ?ForceUpdateScene@CWindowList@@QEAAJXZ
 *     ?SetCommitHandle@CWindowList@@QEAAJPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCompositor::SynchronizedCommit(CCompositor *this, void *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 3) + 32LL))(*((_QWORD *)this + 3), a2);
}
