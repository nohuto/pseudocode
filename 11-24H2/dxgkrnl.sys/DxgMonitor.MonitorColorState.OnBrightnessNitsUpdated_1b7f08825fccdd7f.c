/*
 * XREFs of ?OnBrightnessNitsUpdated@MonitorColorState@DxgMonitor@@QEAAXIK@Z
 * Callers:
 *     ?_DispatchInternalIOCtrl@DXGMONITOR@@QEAAJKKPEAXK0PEA_KK@Z
 * Callees:
 *     ?SendAdjustedHDRParamsToDriver@MonitorColorState@DxgMonitor@@QEAAJ_N@Z
 *     ?SetLuminanceValuesWithBrightnessCompensation@MonitorColorState@DxgMonitor@@AEAAJK@Z
 *     ?TriggerMonitorColorimetryChangedWnf@MonitorColorState@DxgMonitor@@AEAAJXZ
 *     _guard_dispatch_icall
 */

void __fastcall DxgMonitor::MonitorColorState::OnBrightnessNitsUpdated(
        DxgMonitor::MonitorColorState *this,
        int a2,
        int a3)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  DxgMonitor::MonitorColorState *v8; // rcx

  *((_DWORD *)this + 118) = a2;
  if ( (int)DxgMonitor::MonitorColorState::SetLuminanceValuesWithBrightnessCompensation(this, a3) >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 112LL))(*(_QWORD *)this);
    if ( v4 )
    {
      v5 = v4 - 12;
      if ( !v5 || (v6 = v5 - 18) != 0 && (v7 = v6 - 1) != 0 && (unsigned int)(v7 - 1) <= 1 )
      {
        DxgMonitor::MonitorColorState::SendAdjustedHDRParamsToDriver(this, 1);
        DxgMonitor::MonitorColorState::TriggerMonitorColorimetryChangedWnf(v8);
      }
    }
  }
}
