/*
 * XREFs of ?OnIoctl@MonitorMipiDsiState@DxgMonitor@@QEAAJKKPEAXK0PEA_K@Z
 * Callers:
 *     ?_DispatchIoctrls@DXGMONITOR@@QEBAJKKPEAXK0PEA_KK@Z
 * Callees:
 *     ?_DsiReset@MonitorMipiDsiState@DxgMonitor@@AEAAJKPEAXK0PEA_K@Z
 *     ?_DsiTransmission@MonitorMipiDsiState@DxgMonitor@@AEAAJKPEAXK0PEA_K@Z
 *     ?_QueryMipiDsiCaps@MonitorMipiDsiState@DxgMonitor@@AEBAJKPEAXPEA_K@Z
 */

__int64 __fastcall DxgMonitor::MonitorMipiDsiState::OnIoctl(
        DxgMonitor::MonitorMipiDsiState *this,
        int a2,
        unsigned int a3,
        _BYTE *a4,
        unsigned int a5,
        _DWORD *a6,
        unsigned __int64 *a7)
{
  int v7; // edx
  int v8; // edx

  v7 = a2 - 2298880;
  if ( !v7 )
  {
    return DxgMonitor::MonitorMipiDsiState::_QueryMipiDsiCaps(this, a5, a6, a7);
  }
  v8 = v7 - 4;
  if ( !v8 )
  {
    return DxgMonitor::MonitorMipiDsiState::_DsiTransmission(this, a3, a4, a5, a6, a7);
  }
  if ( v8 == 4 )
  {
    return DxgMonitor::MonitorMipiDsiState::_DsiReset(this, a3, a4, a5, a6, a7);
  }
  return 3221225659LL;
}
