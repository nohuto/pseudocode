/*
 * XREFs of ?_OnMonitorDeviceNodeReady@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@@Z
 * Callers:
 *     ?MonitorNotifyDeviceNodeReady@@YAJPEAXIPEAU_DEVICE_OBJECT@@@Z
 * Callees:
 *     ?_RetrieveMonitorConfigurationFromDriverInf@DXGMONITOR@@AEAAJXZ
 *     ?OnDescriptorUpdated@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 *     ?OnDeviceNodeReady@MonitorDescriptorState@DxgMonitor@@QEAAXAEA_N@Z
 *     ?OnDeviceNodeReady@MonitorUsb4State@DxgMonitor@@QEAAXAEAVMonitorPnpState@2@@Z
 *     ?RetrieveMonitorFrequencyRangeFromRegistry@MonitorModes@DxgMonitor@@QEAAJXZ
 *     ?UpdatePnPDeviceProperties@MonitorPnpState@DxgMonitor@@AEAAJXZ
 */

__int64 __fastcall DXGMONITOR::_OnMonitorDeviceNodeReady(
        DXGMONITOR *this,
        struct DxgMonitor::IMonitorDeferredEventSource *a2)
{
  __int64 v4; // rax
  DxgMonitor::MonitorPnpState *v5; // rcx
  _ERESOURCE *v6; // rcx
  __int64 v7; // rdx
  bool v9; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2) + 24) = this;
  v4 = *((_QWORD *)this + 25);
  WdLogGlobalForLineNumber = 1568;
  if ( !*(_BYTE *)(v4 + 16) )
  {
    if ( (*((_BYTE *)this + 176) & 1) == 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1587;
    }
    if ( !*(_QWORD *)(*((_QWORD *)this + 25) + 8LL) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1588;
    }
    if ( *((_DWORD *)this + 70) != 1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1589;
    }
    v5 = (DxgMonitor::MonitorPnpState *)*((_QWORD *)this + 25);
    *((_BYTE *)v5 + 16) = 1;
    DxgMonitor::MonitorPnpState::UpdatePnPDeviceProperties(v5);
    DxgMonitor::MonitorUsb4State::OnDeviceNodeReady(
      *((DxgMonitor::MonitorUsb4State **)this + 33),
      *((PDEVICE_OBJECT **)this + 25));
    v6 = (_ERESOURCE *)*((_QWORD *)this + 27);
    v9 = 0;
    DxgMonitor::MonitorDescriptorState::OnDeviceNodeReady(v6, &v9);
    if ( v9 )
    {
      DXGMONITOR::OnDescriptorUpdated(this, a2);
    }
    DxgMonitor::MonitorModes::RetrieveMonitorFrequencyRangeFromRegistry(*((PERESOURCE *)this + 29), v7);
    DXGMONITOR::_RetrieveMonitorConfigurationFromDriverInf(this);
  }
  return 0LL;
}
