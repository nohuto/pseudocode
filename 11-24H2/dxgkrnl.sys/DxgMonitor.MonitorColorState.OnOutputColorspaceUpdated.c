/*
 * XREFs of ?OnOutputColorspaceUpdated@MonitorColorState@DxgMonitor@@QEAAXXZ
 * Callers:
 *     ?SetLastColorspace@DXGMONITOR@@QEAAXW4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@@Z
 *     ?SetLastWireformat@DXGMONITOR@@QEAAXT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 * Callees:
 *     ?SendAdjustedHDRParamsToDriver@MonitorColorState@DxgMonitor@@QEAAJ_N@Z
 *     ?TriggerMonitorColorimetryChangedWnf@MonitorColorState@DxgMonitor@@AEAAJXZ
 */

void __fastcall DxgMonitor::MonitorColorState::OnOutputColorspaceUpdated(DxgMonitor::MonitorColorState *this)
{
  DxgMonitor::MonitorColorState *v1; // rcx

  DxgMonitor::MonitorColorState::SendAdjustedHDRParamsToDriver(this, 1);
  DxgMonitor::MonitorColorState::TriggerMonitorColorimetryChangedWnf(v1);
}
