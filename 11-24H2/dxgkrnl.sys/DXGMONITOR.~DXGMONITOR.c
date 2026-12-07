/*
 * XREFs of ??1DXGMONITOR@@UEAA@XZ
 * Callers:
 *     ??_GDXGMONITOR@@UEAAPEAXI@Z
 * Callees:
 *     ??0?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@AEAVMONITOR_MGR@@@Z
 *     ??1?$MonitorLockableComponentBase@$0BJ@@@QEAA@XZ
 *     ??1?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@XZ
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ??1ReferenceCounted@@UEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_GMonitorDataStore@DxgMonitor@@UEAAPEAXI@Z
 *     ?_IsMonitorInMonitorPendingList@MONITOR_MGR@@QEAA_NPEAVDXGMONITOR@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?reset@?$unique_ptr@VIMonitorDriverInterface@DxgMonitor@@U?$default_delete@VIMonitorDriverInterface@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVIMonitorDriverInterface@DxgMonitor@@@Z
 *     ?reset@?$unique_ptr@VMonitorColorState@DxgMonitor@@U?$default_delete@VMonitorColorState@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorColorState@DxgMonitor@@@Z
 *     ?reset@?$unique_ptr@VMonitorDescriptorState@DxgMonitor@@U?$default_delete@VMonitorDescriptorState@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorDescriptorState@DxgMonitor@@@Z
 *     ?reset@?$unique_ptr@VMonitorGammaState@DxgMonitor@@U?$default_delete@VMonitorGammaState@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorGammaState@DxgMonitor@@@Z
 *     ?reset@?$unique_ptr@VMonitorMipiDsiState@DxgMonitor@@U?$default_delete@VMonitorMipiDsiState@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorMipiDsiState@DxgMonitor@@@Z
 *     ?reset@?$unique_ptr@VMonitorModes@DxgMonitor@@U?$default_delete@VMonitorModes@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorModes@DxgMonitor@@@Z
 *     ?reset@?$unique_ptr@VMonitorPnpState@DxgMonitor@@U?$default_delete@VMonitorPnpState@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorPnpState@DxgMonitor@@@Z
 *     ?reset@?$unique_ptr@VMonitorUsb4State@DxgMonitor@@U?$default_delete@VMonitorUsb4State@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorUsb4State@DxgMonitor@@@Z
 */

void __fastcall DXGMONITOR::~DXGMONITOR(DXGMONITOR *this)
{
  DXGMONITOR **v2; // rdx
  DXGMONITOR **v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  DxgMonitor::MonitorDataStore *v6; // rcx
  char v7; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &DXGMONITOR::`vftable'{for `ReferenceCounted'};
  *((_QWORD *)this + 2) = &DXGMONITOR::`vftable'{for `DxgMonitor::IMonitorComponentParent'};
  *((_QWORD *)this + 3) = &DXGMONITOR::`vftable'{for `DxgMonitor::IMonitorRegistryRoot'};
  *((_QWORD *)this + 4) = &DXGMONITOR::`vftable'{for `DxgMonitor::IMonitorDxgiGammaSource'};
  if ( !MONITOR_MGR::_IsMonitorInMonitorPendingList(*((MONITOR_MGR **)this + 21), this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 105;
  }
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v7, *((_QWORD *)this + 21));
  v2 = (DXGMONITOR **)*((_QWORD *)this + 19);
  if ( v2[1] != (DXGMONITOR *)((char *)this + 152)
    || (v3 = (DXGMONITOR **)*((_QWORD *)this + 20), *v3 != (DXGMONITOR *)((char *)this + 152)) )
  {
    __fastfail(3u);
  }
  *v3 = (DXGMONITOR *)v2;
  v2[1] = (DXGMONITOR *)v3;
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v7);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGMONITOR *)((char *)this + 576));
  MONITOR_REF_ACCESSOR::Release((DXGMONITOR *)((char *)this + 368));
  MONITOR_REF_ACCESSOR::Release((DXGMONITOR *)((char *)this + 288));
  v4 = (void *)*((_QWORD *)this + 34);
  *((_QWORD *)this + 34) = 0LL;
  if ( v4 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v4);
  }
  wistd::unique_ptr<DxgMonitor::MonitorUsb4State,wistd::default_delete<DxgMonitor::MonitorUsb4State>>::reset(
    (DxgMonitor::MonitorUsb4State **)this + 33,
    0LL);
  wistd::unique_ptr<DxgMonitor::MonitorMipiDsiState,wistd::default_delete<DxgMonitor::MonitorMipiDsiState>>::reset(
    (__int64 *)this + 32,
    0LL);
  wistd::unique_ptr<DxgMonitor::MonitorGammaState,wistd::default_delete<DxgMonitor::MonitorGammaState>>::reset(
    (ReferenceCounted ***)this + 31,
    0LL);
  v5 = (void *)*((_QWORD *)this + 30);
  *((_QWORD *)this + 30) = 0LL;
  if ( v5 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v5);
  }
  wistd::unique_ptr<DxgMonitor::MonitorModes,wistd::default_delete<DxgMonitor::MonitorModes>>::reset(
    (DxgMonitor::MonitorModes **)this + 29,
    0LL);
  wistd::unique_ptr<DxgMonitor::MonitorColorState,wistd::default_delete<DxgMonitor::MonitorColorState>>::reset(
    (DxgMonitor::MonitorColorState **)this + 28,
    0LL);
  wistd::unique_ptr<DxgMonitor::MonitorDescriptorState,wistd::default_delete<DxgMonitor::MonitorDescriptorState>>::reset(
    (DxgMonitor::MonitorDescriptorState **)this + 27,
    0LL);
  v6 = (DxgMonitor::MonitorDataStore *)*((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = 0LL;
  if ( v6 )
  {
    DxgMonitor::MonitorDataStore::`scalar deleting destructor'(v6, 1);
  }
  wistd::unique_ptr<DxgMonitor::MonitorPnpState,wistd::default_delete<DxgMonitor::MonitorPnpState>>::reset(
    (DxgMonitor::MonitorPnpState **)this + 25,
    0LL);
  wistd::unique_ptr<DxgMonitor::IMonitorDriverInterface,wistd::default_delete<DxgMonitor::IMonitorDriverInterface>>::reset(
    (__int64 (__fastcall ****)(_QWORD, __int64))this + 24,
    0LL);
  MonitorLockableComponentBase<25>::~MonitorLockableComponentBase<25>((_ERESOURCE *)((char *)this + 40));
  ReferenceCounted::~ReferenceCounted(this);
}
