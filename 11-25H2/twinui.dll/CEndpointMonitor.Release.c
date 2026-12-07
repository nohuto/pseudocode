/*
 * XREFs of ?Release@CEndpointMonitor@@UEAAKXZ
 * Callers:
 *     ??1CEndpointManager@@QEAA@XZ
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z
 * Callees:
 *     ??1CEndpointMonitor@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

__int64 __fastcall CEndpointMonitor::Release(CEndpointMonitor *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CEndpointMonitor::~CEndpointMonitor(this);
    operator delete(this);
  }
  return v2;
}
