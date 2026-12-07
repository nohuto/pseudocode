/*
 * XREFs of ?MonitorNotifyDeviceNodeReady@@YAJPEAXIPEAU_DEVICE_OBJECT@@@Z
 * Callers:
 *     DpiPdoDispatchPnp
 *     DpiPdoHandleChildConnectionChange
 * Callees:
 *     ??0CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@AEBVMONITOR_REF_ACCESSOR@@@Z
 *     ??0MONITOR_REF_LOCK_ACCESSOR@@QEAA@AEBVMONITOR_REF_ACCESSOR@@@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ??4MONITOR_REF_ACCESSOR@@QEAAAEAV0@AEBV0@@Z
 *     ?_AcquireLockExclusive@?$MonitorLockableComponentBase@$0BJ@@@QEAAXXZ
 *     ?_AcquireLockShare@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?_CopyMonitorInformation@DXGMONITOR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_FlushPendingCreation@MONITOR_MGR@@QEAAXAEBVMONITOR_REF_ACCESSOR@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_GetMonitorDiagInfo@DXGMONITOR@@QEBAJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?_OnMonitorDeviceNodeReady@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?FlushEventsWithContext@MonitorEventDeferral@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall MonitorNotifyDeviceNodeReady(PERESOURCE *this, unsigned int a2, struct _DEVICE_OBJECT *a3)
{
  __int64 v3; // r13
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v6; // r12
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  MONITOR_MGR *Blink; // r15
  int MonitorInstance; // eax
  DXGMONITOR *v13; // rdi
  int v14; // ebx
  DXGMONITOR *v15; // rbx
  __int64 v16; // rsi
  __int64 v17; // rax
  int v18; // r14d
  DXGMONITOR *v19; // rcx
  DXGMONITOR *v20; // rbx
  void *v21; // [rsp+30h] [rbp-D0h] BYREF
  DXGMONITOR *v22; // [rsp+38h] [rbp-C8h]
  void *v23; // [rsp+40h] [rbp-C0h] BYREF
  DXGMONITOR *v24; // [rsp+48h] [rbp-B8h]
  DXGMONITOR *v25; // [rsp+50h] [rbp-B0h] BYREF
  void *v26; // [rsp+58h] [rbp-A8h] BYREF
  DXGMONITOR *v27; // [rsp+60h] [rbp-A0h]
  _BYTE v28[8]; // [rsp+68h] [rbp-98h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v29; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v30[2]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v31[24]; // [rsp+98h] [rbp-68h] BYREF
  GUID ActivityId; // [rsp+B0h] [rbp-50h] BYREF
  void **v33; // [rsp+C0h] [rbp-40h] BYREF
  char *v34; // [rsp+C8h] [rbp-38h]
  _BYTE v35[96]; // [rsp+D0h] [rbp-30h] BYREF
  int v36; // [rsp+130h] [rbp+30h]
  void *retaddr; // [rsp+188h] [rbp+88h]

  v3 = a2;
  v28[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 8LL, 0LL, (__int64)&v29, (__int64)v28);
  v6 = v29;
  v9 = WdLogNewEntry5_WdTrace(v8, v7);
  *(_QWORD *)(v9 + 24) = v3;
  *(_QWORD *)(v9 + 32) = this;
  WdLogGlobalForLineNumber = 1924;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1933;
  }
  if ( !this[396] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1934;
  }
  Blink = (MONITOR_MGR *)this[396][1].SystemResourcesList.Blink;
  if ( !Blink )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 1944;
    if ( v28[0] )
    {
      DisplayScenarioContextDissociate((__int64)&v29);
    }
    return 3221225485LL;
  }
  v23 = retaddr;
  v24 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v23);
  v21 = retaddr;
  v22 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v21);
  MonitorInstance = MONITOR_MGR::_GetMonitorInstance(Blink, v3, 0, (struct MONITOR_REF_ACCESSOR *)&v23);
  v13 = v24;
  v14 = MonitorInstance;
  if ( MonitorInstance < 0 )
  {
    if ( v24 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1976;
    }
    if ( v14 != -1073741275 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1977;
    }
  }
  else
  {
    if ( !v24 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1959;
    }
    if ( *((_DWORD *)v13 + 70) == 1 )
    {
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v21);
      v15 = v13;
      v13 = 0LL;
      v21 = v23;
      v24 = 0LL;
      v22 = v15;
      goto LABEL_20;
    }
    MONITOR_REF_ACCESSOR::operator=((MONITOR_REF_ACCESSOR *)&v21, (__int64)v13 + 288);
  }
  v15 = v22;
LABEL_20:
  if ( !v15 )
  {
    WdLogSingleEntry1(7LL, v3);
    WdLogGlobalForLineNumber = 2055;
    goto LABEL_47;
  }
  if ( *(struct _DEVICE_OBJECT **)(*((_QWORD *)v15 + 25) + 8LL) != a3 )
  {
    WdLogSingleEntry1(7LL, v3);
    WdLogGlobalForLineNumber = 1994;
LABEL_47:
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v21);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v23);
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v28);
    return 3221226021LL;
  }
  v33 = &MonitorEventDeferral::`vftable';
  memset(v35, 0, sizeof(v35));
  v36 = 0;
  v34 = (char *)Blink + 8;
  v25 = v15;
  MonitorLockableComponentBase<25>::_AcquireLockExclusive((_ERESOURCE *)((char *)v15 + 40));
  v16 = 2LL;
  v26 = retaddr;
  v17 = 2LL;
  do
  {
    v27 = v22;
    --v17;
  }
  while ( v17 );
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v26);
  v18 = DXGMONITOR::_OnMonitorDeviceNodeReady(v15, (struct DxgMonitor::IMonitorDeferredEventSource *)&v33);
  MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v15 + 40));
  v25 = 0LL;
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v26);
  if ( v25 )
  {
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v25 + 40));
  }
  MonitorEventDeferral::FlushEventsWithContext((MonitorEventDeferral *)&v33, v6);
  MONITOR_MGR::_FlushPendingCreation(Blink, (const struct MONITOR_REF_ACCESSOR *)&v21, (GUID *)v6);
  if ( v18 >= 0 && v13 )
  {
    MONITOR_REF_LOCK_ACCESSOR::MONITOR_REF_LOCK_ACCESSOR(
      (MONITOR_REF_LOCK_ACCESSOR *)&v25,
      (const struct MONITOR_REF_ACCESSOR *)&v23);
    CONST_MONITOR_REF_LOCK_ACCESSOR::CONST_MONITOR_REF_LOCK_ACCESSOR(
      (CONST_MONITOR_REF_LOCK_ACCESSOR *)v31,
      (const struct MONITOR_REF_ACCESSOR *)&v21);
    DXGMONITOR::_CopyMonitorInformation(v25, (const struct MONITOR_REF_ACCESSOR *)&v21);
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v31);
    MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)&v25);
  }
  v19 = v22;
  v25 = v22;
  v20 = v22;
  memset(v30, 0, sizeof(v30));
  if ( v22 )
  {
    MonitorLockableComponentBase<25>::_AcquireLockShare((_ERESOURCE *)((char *)v22 + 40));
    v19 = v22;
  }
  v26 = retaddr;
  do
  {
    v27 = v19;
    --v16;
  }
  while ( v16 );
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v26);
  DXGMONITOR::_GetMonitorDiagInfo(v20, (struct _DXGK_DIAG_MONITOR_MGR_EXTRA_INFO *)v30);
  if ( v20 )
  {
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v20 + 40));
    v25 = 0LL;
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v26);
  if ( v25 )
  {
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v25 + 40));
  }
  MONITOR_MGR::_LogMonitorPresentEvent((__int64)Blink, 7, v3, v18, v30);
  v33 = &MonitorEventDeferral::`vftable';
  if ( v36 && v34 )
  {
    MonitorEventDeferral::FlushEventsWithContext((MonitorEventDeferral *)&v33, 0LL);
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v21);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v23);
  if ( v28[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v29);
  }
  return (unsigned int)v18;
}
