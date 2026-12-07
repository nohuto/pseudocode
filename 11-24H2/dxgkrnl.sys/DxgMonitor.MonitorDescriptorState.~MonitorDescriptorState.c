/*
 * XREFs of ??1MonitorDescriptorState@DxgMonitor@@QEAA@XZ
 * Callers:
 *     ?reset@?$unique_ptr@VMonitorDescriptorState@DxgMonitor@@U?$default_delete@VMonitorDescriptorState@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorDescriptorState@DxgMonitor@@@Z
 * Callees:
 *     ?_CleanupMonitorDescriptors@MonitorDescriptorState@DxgMonitor@@AEAAJXZ
 *     ?reset@?$unique_ptr@VIMonitorDriverInterface@DxgMonitor@@U?$default_delete@VIMonitorDriverInterface@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVIMonitorDriverInterface@DxgMonitor@@@Z
 */

void __fastcall DxgMonitor::MonitorDescriptorState::~MonitorDescriptorState(
        DxgMonitor::MonitorDescriptorState *Resource)
{
  DxgMonitor::MonitorDescriptorState::_CleanupMonitorDescriptors(Resource);
  wistd::unique_ptr<DxgMonitor::IMonitorDriverInterface,wistd::default_delete<DxgMonitor::IMonitorDriverInterface>>::reset(
    (__int64 (__fastcall ****)(_QWORD, __int64))Resource + 18,
    0LL);
  wistd::unique_ptr<DxgMonitor::IMonitorDriverInterface,wistd::default_delete<DxgMonitor::IMonitorDriverInterface>>::reset(
    (__int64 (__fastcall ****)(_QWORD, __int64))Resource + 17,
    0LL);
  wistd::unique_ptr<DxgMonitor::IMonitorDriverInterface,wistd::default_delete<DxgMonitor::IMonitorDriverInterface>>::reset(
    (__int64 (__fastcall ****)(_QWORD, __int64))Resource + 16,
    0LL);
  ExDeleteResourceLite((PERESOURCE)Resource);
}
