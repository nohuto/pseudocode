/*
 * XREFs of ?_CopyMonitorInformation@DXGMONITOR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 * Callers:
 *     ?_InitializeMonitorWithDriver@DXGMONITOR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_MigrateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@@Z
 *     ?MonitorNotifyDeviceNodeReady@@YAJPEAXIPEAU_DEVICE_OBJECT@@@Z
 * Callees:
 *     ??1MonitorModes@DxgMonitor@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?CopyInstance@MonitorColorState@DxgMonitor@@QEBA?AV?$unique_ptr@VMonitorColorState@DxgMonitor@@U?$default_delete@VMonitorColorState@DxgMonitor@@@wistd@@@wistd@@AEAVIMonitorComponentParent@2@AEAVIMonitorRegistry@2@@Z
 *     ?CopyInstance@MonitorDescriptorState@DxgMonitor@@QEBA?AV?$unique_ptr@VMonitorDescriptorState@DxgMonitor@@U?$default_delete@VMonitorDescriptorState@DxgMonitor@@@wistd@@@wistd@@AEBVIMonitorComponentParent@2@AEBVIMonitorRegistry@2@@Z
 *     ?CopyInstance@MonitorModes@DxgMonitor@@QEBA?AV?$unique_ptr@VMonitorModes@DxgMonitor@@U?$default_delete@VMonitorModes@DxgMonitor@@@wistd@@@wistd@@AEBVIMonitorComponentParent@2@AEBVIMonitorRegistry@2@@Z
 *     ?reset@?$unique_ptr@VMonitorColorState@DxgMonitor@@U?$default_delete@VMonitorColorState@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorColorState@DxgMonitor@@@Z
 *     ?reset@?$unique_ptr@VMonitorDescriptorState@DxgMonitor@@U?$default_delete@VMonitorDescriptorState@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorDescriptorState@DxgMonitor@@@Z
 */

__int64 __fastcall DXGMONITOR::_CopyMonitorInformation(DXGMONITOR *this, const struct MONITOR_REF_ACCESSOR *a2)
{
  __int64 *v4; // rax
  __int64 v5; // rdx
  DxgMonitor::MonitorModes *v6; // rbx
  DxgMonitor::MonitorModes *v7; // rbx
  DxgMonitor::MonitorColorState **v8; // rax
  DxgMonitor::MonitorColorState *v9; // rdx
  DxgMonitor::MonitorDescriptorState **v10; // rax
  DxgMonitor::MonitorDescriptorState *v11; // rdx
  DxgMonitor::MonitorModes *v13; // [rsp+40h] [rbp+8h] BYREF
  DxgMonitor::MonitorColorState *v14; // [rsp+48h] [rbp+10h] BYREF
  DxgMonitor::MonitorDescriptorState *v15; // [rsp+50h] [rbp+18h] BYREF

  if ( !*((_QWORD *)a2 + 1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1067;
  }
  if ( *((_DWORD *)this + 70) == 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1068;
  }
  v4 = DxgMonitor::MonitorModes::CopyInstance(
         *(_QWORD *)(*((_QWORD *)a2 + 1) + 232LL),
         &v13,
         (DXGMONITOR *)((char *)this + 16),
         *((const struct DxgMonitor::IMonitorRegistry **)this + 26));
  v5 = *v4;
  *v4 = 0LL;
  v6 = (DxgMonitor::MonitorModes *)*((_QWORD *)this + 29);
  *((_QWORD *)this + 29) = v5;
  if ( v6 )
  {
    DxgMonitor::MonitorModes::~MonitorModes(v6);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
  }
  v7 = v13;
  v13 = 0LL;
  if ( v7 )
  {
    DxgMonitor::MonitorModes::~MonitorModes(v7);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v7);
  }
  if ( !*((_QWORD *)this + 29) )
  {
    return 3221225495LL;
  }
  v8 = (DxgMonitor::MonitorColorState **)DxgMonitor::MonitorColorState::CopyInstance(
                                           *(_QWORD *)(*((_QWORD *)a2 + 1) + 224LL),
                                           &v14,
                                           (DXGMONITOR *)((char *)this + 16),
                                           *((struct DxgMonitor::IMonitorRegistry **)this + 26));
  v9 = *v8;
  *v8 = 0LL;
  wistd::unique_ptr<DxgMonitor::MonitorColorState,wistd::default_delete<DxgMonitor::MonitorColorState>>::reset(
    (DxgMonitor::MonitorColorState **)this + 28,
    v9);
  wistd::unique_ptr<DxgMonitor::MonitorColorState,wistd::default_delete<DxgMonitor::MonitorColorState>>::reset(
    &v14,
    0LL);
  if ( !*((_QWORD *)this + 28) )
  {
    return 3221225495LL;
  }
  v10 = (DxgMonitor::MonitorDescriptorState **)DxgMonitor::MonitorDescriptorState::CopyInstance(
                                                 *(_QWORD *)(*((_QWORD *)a2 + 1) + 216LL),
                                                 &v15,
                                                 (DXGMONITOR *)((char *)this + 16),
                                                 *((const struct DxgMonitor::IMonitorRegistry **)this + 26));
  v11 = *v10;
  *v10 = 0LL;
  wistd::unique_ptr<DxgMonitor::MonitorDescriptorState,wistd::default_delete<DxgMonitor::MonitorDescriptorState>>::reset(
    (DxgMonitor::MonitorDescriptorState **)this + 27,
    v11);
  wistd::unique_ptr<DxgMonitor::MonitorDescriptorState,wistd::default_delete<DxgMonitor::MonitorDescriptorState>>::reset(
    &v15,
    0LL);
  return *((_QWORD *)this + 27) == 0LL ? 0xC0000017 : 0;
}
