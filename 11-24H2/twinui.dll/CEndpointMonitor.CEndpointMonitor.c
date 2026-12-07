/*
 * XREFs of ??0CEndpointMonitor@@QEAA@PEAUHWND__@@@Z
 * Callers:
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z
 * Callees:
 *     <none>
 */

CEndpointMonitor *__fastcall CEndpointMonitor::CEndpointMonitor(CEndpointMonitor *this, HWND a2)
{
  CEndpointMonitor *result; // rax

  *((_DWORD *)this + 10) = 1;
  *(_QWORD *)this = &CEndpointMonitor::`vftable';
  *((_BYTE *)this + 8) = 0;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  result = this;
  *((_QWORD *)this + 6) = a2;
  return result;
}
