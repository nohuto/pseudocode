/*
 * XREFs of ?OnDeviceNodeReady@MonitorDescriptorState@DxgMonitor@@QEAAXAEA_N@Z
 * Callers:
 *     ?_OnMonitorDeviceNodeReady@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@@Z
 *     ?_OnMonitorFunctionDriverArrival@DXGMONITOR@@QEAAJPEAU_UNICODE_STRING@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?_UpdateMonitorEDIDRegistryForGDI@MonitorDescriptorState@DxgMonitor@@AEBAJXZ
 *     ?AcquireExclusive@MonitorResourceLock@@QEAAXXZ
 *     ?AddDescriptorsToCache@MonitorDescriptorState@DxgMonitor@@AEAAXXZ
 *     _guard_dispatch_icall
 *     Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DxgMonitor::MonitorDescriptorState::OnDeviceNodeReady(_ERESOURCE *this, bool *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  if ( this )
  {
    MonitorResourceLock::AcquireExclusive(this);
  }
  if ( (unsigned int)Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline() )
  {
    v4 = *(_QWORD *)&this[1].OwnerEntry.EntryCounts.Value;
    if ( !v4
      || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4)
      || (*(int (__fastcall **)(_QWORD, POWNER_ENTRY))(**(_QWORD **)&this[1].OwnerEntry.EntryCounts.Value + 32LL))(
           *(_QWORD *)&this[1].OwnerEntry.EntryCounts.Value,
           this[1].OwnerTable) < 0 )
    {
      goto LABEL_14;
    }
    v5 = *(_QWORD *)&this[1].OwnerEntry.EntryCounts.Value;
  }
  else
  {
    v6 = *(_QWORD *)&this[1].ActiveCount;
    if ( !v6
      || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6)
      || (*(int (__fastcall **)(_QWORD, POWNER_ENTRY))(**(_QWORD **)&this[1].ActiveCount + 32LL))(
           *(_QWORD *)&this[1].ActiveCount,
           this[1].OwnerTable) < 0 )
    {
      goto LABEL_14;
    }
    v5 = *(_QWORD *)&this[1].ActiveCount;
  }
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v5 + 56LL))(v5) )
  {
    *a2 = 1;
    DxgMonitor::MonitorDescriptorState::AddDescriptorsToCache((DxgMonitor::MonitorDescriptorState *)this);
  }
LABEL_14:
  DxgMonitor::MonitorDescriptorState::_UpdateMonitorEDIDRegistryForGDI((DxgMonitor::MonitorDescriptorState *)this);
  ExReleaseResourceLite(this);
  KeLeaveCriticalRegion();
}
