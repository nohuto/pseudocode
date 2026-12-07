/*
 * XREFs of ?GetHandle@CNonLockingImmersiveMonitor@@UEAAJPEAPEAUHMONITOR__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CNonLockingImmersiveMonitor::GetHandle(CNonLockingImmersiveMonitor *this, HMONITOR *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, HMONITOR *))(**((_QWORD **)this + 1) + 136LL))(*((_QWORD *)this + 1), a2);
}
