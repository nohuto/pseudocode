/*
 * XREFs of ?Release@CEndpointMonitor@@UEAAKXZ @ 0x180371B20
 * Callers:
 *     ??1CEndpointManager@@QEAA@XZ @ 0x180371684 (--1CEndpointManager@@QEAA@XZ.c)
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x180371728 (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1CEndpointMonitor@@QEAA@XZ @ 0x180371BC8 (--1CEndpointMonitor@@QEAA@XZ.c)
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
