/*
 * XREFs of ?GetIdentity@CNonLockingImmersiveMonitor@@UEAAJPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CNonLockingImmersiveMonitor::GetIdentity(CNonLockingImmersiveMonitor *this, unsigned int *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 1) + 128LL))(
           *((_QWORD *)this + 1),
           a2);
}
