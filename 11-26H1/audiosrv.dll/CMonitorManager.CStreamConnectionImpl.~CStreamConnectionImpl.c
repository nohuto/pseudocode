/*
 * XREFs of ??1CStreamConnectionImpl@CMonitorManager@@QEAA@XZ
 * Callers:
 *     ??_GCStreamConnectionImpl@CMonitorManager@@QEAAPEAXI@Z
 * Callees:
 *     ?RemoveMonitor@CMonitorManager@@AEAAXQEBVCaptureMonitor@1@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMonitorManager::CStreamConnectionImpl::~CStreamConnectionImpl(CMonitorManager **this)
{
  CMonitorManager *v2; // rcx
  CMonitorManager *v3; // rcx

  *this = (CMonitorManager *)&CMonitorManager::CStreamConnectionImpl::`vftable';
  CMonitorManager::RemoveMonitor(this[3], this[4], 1);
  v2 = this[4];
  if ( v2 )
  {
    this[4] = 0LL;
    (*(void (__fastcall **)(CMonitorManager *))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = this[3];
  if ( v3 )
  {
    this[3] = 0LL;
    (*(void (__fastcall **)(CMonitorManager *))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
