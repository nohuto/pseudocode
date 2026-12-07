/*
 * XREFs of ?IsEqual@CNonLockingImmersiveMonitor@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CNonLockingImmersiveMonitor::IsEqual(
        CNonLockingImmersiveMonitor *this,
        struct IImmersiveMonitor *a2,
        int *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveMonitor *, int *))(**((_QWORD **)this + 1) + 184LL))(
           *((_QWORD *)this + 1),
           a2,
           a3);
}
