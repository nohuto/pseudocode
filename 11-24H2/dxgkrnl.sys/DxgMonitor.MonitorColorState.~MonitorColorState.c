/*
 * XREFs of ??1MonitorColorState@DxgMonitor@@QEAA@XZ
 * Callers:
 *     ?reset@?$unique_ptr@VMonitorColorState@DxgMonitor@@U?$default_delete@VMonitorColorState@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorColorState@DxgMonitor@@@Z
 * Callees:
 *     ?Reset@UniqueWnfStateName@DxgMonitor@@QEAAXXZ
 */

void __fastcall DxgMonitor::MonitorColorState::~MonitorColorState(DxgMonitor::MonitorColorState *this)
{
  DxgMonitor::UniqueWnfStateName::Reset((const _WNF_STATE_NAME *)((char *)this + 484));
}
