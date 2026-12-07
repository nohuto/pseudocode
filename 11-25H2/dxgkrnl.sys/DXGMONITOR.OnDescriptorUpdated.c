/*
 * XREFs of ?OnDescriptorUpdated@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 * Callers:
 *     ?_InitializeMonitorWithDriver@DXGMONITOR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_OnMonitorDeviceNodeReady@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@@Z
 *     ?_OnMonitorFunctionDriverArrival@DXGMONITOR@@QEAAJPEAU_UNICODE_STRING@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?RebuildMonitorModeListCacheHelper@@YAJPEAVDXGADAPTER@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??1?$RESOURCE_LOCK@VMonitorModes@DxgMonitor@@@@QEAA@XZ
 *     ?_CheckPortraitFirstMonitorFromEDID@DXGMONITOR@@AEAAJXZ
 *     ?_CleanupMonitorSourceModeAndFreqRanges@MonitorModes@DxgMonitor@@AEAAXXZ
 *     ?_EvaluateUsageState@MonitorUsageState@DxgMonitor@@AEAA_NPEBUIMonitorDescriptor@2@@Z
 *     ?AcquireExclusive@MonitorResourceLock@@QEAAXXZ
 *     ?CreateDefaultMonitorProfile@MonitorModes@DxgMonitor@@QEAAJXZ
 *     ?OnDescriptorUpdated@MonitorColorState@DxgMonitor@@QEAAXPEBUIMonitorDescriptor@2@@Z
 *     ?ParseDescriptorModes@MonitorModes@DxgMonitor@@AEAAJAEBUIMonitorDescriptor@2@@Z
 *     ?RetrieveIntegratedPanelNativeOverride@MonitorModes@DxgMonitor@@QEAAJXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGMONITOR::OnDescriptorUpdated(
        DXGMONITOR *this,
        struct DxgMonitor::IMonitorDeferredEventSource *a2)
{
  _ERESOURCE *v4; // rdi
  __int64 v5; // rax
  const struct DxgMonitor::IMonitorDescriptor *v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // rcx
  _ERESOURCE *v10; // [rsp+58h] [rbp+20h] BYREF

  WdLogSingleEntry1(7LL, (__int64)this);
  v4 = (_ERESOURCE *)*((_QWORD *)this + 29);
  v5 = *((_QWORD *)this + 27);
  WdLogGlobalForLineNumber = 1102;
  v10 = v4;
  v6 = *(const struct DxgMonitor::IMonitorDescriptor **)(v5 + 160);
  if ( v4 )
  {
    MonitorResourceLock::AcquireExclusive(v4);
  }
  DxgMonitor::MonitorModes::_CleanupMonitorSourceModeAndFreqRanges((DxgMonitor::MonitorModes *)v4);
  if ( v6 )
  {
    v7 = (int)DxgMonitor::MonitorModes::ParseDescriptorModes((DxgMonitor::MonitorModes *)v4, v6);
    RESOURCE_LOCK<DxgMonitor::MonitorModes>::~RESOURCE_LOCK<DxgMonitor::MonitorModes>(&v10);
    if ( (int)v7 < 0 )
    {
      WdLogSingleEntry1(2LL, v7);
      WdLogGlobalForLineNumber = 1120;
      return (unsigned int)v7;
    }
    DxgMonitor::MonitorColorState::OnDescriptorUpdated(*((DxgMonitor::MonitorColorState **)this + 28), v6);
    DxgMonitor::MonitorUsageState::_EvaluateUsageState(*((DxgMonitor::MonitorUsageState **)this + 30), v6);
  }
  else if ( v4 )
  {
    ExReleaseResourceLite(v4);
    KeLeaveCriticalRegion();
  }
  LODWORD(v7) = 0;
  DXGMONITOR::_CheckPortraitFirstMonitorFromEDID(this);
  if ( (int)DxgMonitor::MonitorModes::RetrieveIntegratedPanelNativeOverride(*((_ERESOURCE **)this + 29)) < 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 24) + 48LL))(*((_QWORD *)this + 24));
  }
  v8 = *((_QWORD *)this + 29);
  if ( !*(_DWORD *)(v8 + 168) && !*(_DWORD *)(v8 + 120) )
  {
    DxgMonitor::MonitorModes::CreateDefaultMonitorProfile((_ERESOURCE *)v8);
  }
  (**(void (__fastcall ***)(struct DxgMonitor::IMonitorDeferredEventSource *, _QWORD, __int64))a2)(
    a2,
    *((unsigned int *)this + 45),
    3LL);
  return (unsigned int)v7;
}
