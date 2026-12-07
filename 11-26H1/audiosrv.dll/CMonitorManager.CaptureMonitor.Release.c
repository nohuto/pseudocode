/*
 * XREFs of ?Release@CaptureMonitor@CMonitorManager@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CaptureMonitor@CMonitorManager@@IEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CMonitorManager::CaptureMonitor::Release(CMonitorManager::CaptureMonitor *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CMonitorManager::CaptureMonitor::~CaptureMonitor(this);
    operator delete(this, (const struct std::nothrow_t *)0xD8);
  }
  return v2;
}
