/*
 * XREFs of ?OnBrightnessNitsUpdated@MonitorColorState@DxgMonitor@@QEAAXIKK@Z
 * Callers:
 *     ?_DispatchInternalIOCtrl@DXGMONITOR@@QEAAJKKPEAXK0PEA_KK@Z
 * Callees:
 *     ?SendAdjustedHDRParamsToDriver@MonitorColorState@DxgMonitor@@QEAAJ_N@Z
 *     ?SetLuminanceValuesWithBrightnessCompensation@MonitorColorState@DxgMonitor@@AEAAJK@Z
 *     ?TriggerMonitorColorimetryChangedWnf@MonitorColorState@DxgMonitor@@AEAAJXZ
 *     ?TriggerNotifyDwmOfSDRWhiteLevelChangesWnf@MonitorColorState@DxgMonitor@@QEAAXK@Z
 *     _guard_dispatch_icall
 */

void __fastcall DxgMonitor::MonitorColorState::OnBrightnessNitsUpdated(
        DxgMonitor::MonitorColorState *this,
        int a2,
        int a3,
        int a4)
{
  int v4; // edi
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  DxgMonitor::MonitorColorState *v11; // rcx

  v4 = *((_DWORD *)this + 119);
  *((_DWORD *)this + 118) = a2;
  if ( (int)DxgMonitor::MonitorColorState::SetLuminanceValuesWithBrightnessCompensation(this, a3) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 112LL))(*(_QWORD *)this);
    if ( v7 )
    {
      v8 = v7 - 12;
      if ( !v8 || (v9 = v8 - 18) != 0 && (v10 = v9 - 1) != 0 && (unsigned int)(v10 - 1) <= 1 )
      {
        DxgMonitor::MonitorColorState::SendAdjustedHDRParamsToDriver(this, 1);
        DxgMonitor::MonitorColorState::TriggerMonitorColorimetryChangedWnf(v11);
      }
    }
    if ( *((_DWORD *)this + 119) != v4 )
    {
      DxgMonitor::MonitorColorState::TriggerNotifyDwmOfSDRWhiteLevelChangesWnf(this, a4);
    }
  }
}
