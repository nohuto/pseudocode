/*
 * XREFs of ?IsConnectedTo@CaptureMonitor@CMonitorManager@@QEBA_NPEBG@Z
 * Callers:
 *     ?HandleDeviceArrivalForExistingMonitors@CMonitorManager@@AEAAXPEBG@Z
 *     ?HandleDeviceRemoved@CMonitorManager@@AEAAXPEBG@Z
 * Callees:
 *     <none>
 */

char __fastcall CMonitorManager::CaptureMonitor::IsConnectedTo(
        CMonitorManager::CaptureMonitor *this,
        const unsigned __int16 *a2)
{
  _QWORD *v4; // rcx
  char v5; // bl
  _QWORD *v6; // rcx

  v4 = (_QWORD *)((char *)this + 136);
  if ( v4[3] > 7uLL )
  {
    v4 = (_QWORD *)*v4;
  }
  v5 = 0;
  if ( !(unsigned int)_o__wcsnicmp((__int64)v4, (__int64)a2, *((_QWORD *)this + 19)) )
  {
    return 1;
  }
  v6 = (_QWORD *)((char *)this + 168);
  if ( *((_QWORD *)this + 24) > 7uLL )
  {
    v6 = (_QWORD *)*v6;
  }
  if ( !(unsigned int)_o__wcsnicmp((__int64)v6, (__int64)a2, *((_QWORD *)this + 23)) )
  {
    return 1;
  }
  return v5;
}
