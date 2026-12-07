/*
 * XREFs of ?_PnPTargetDeviceChangeNotification@DXGMONITOR@@CAJPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$RESOURCE_LOCK@VDXGMONITOR@@@@QEAA@PEAVDXGMONITOR@@_N@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ??1?$RESOURCE_LOCK@VDXGMONITOR@@@@QEAA@XZ
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?_OnMonitorFunctionDriverDeparture@DXGMONITOR@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DxgkCallDriverIoControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KEPEA_K@Z
 *     ?HandleDeviceRemoveCancelled@MonitorPnpState@DxgMonitor@@QEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_FILE_OBJECT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall DXGMONITOR::_PnPTargetDeviceChangeNotification(char *NotificationStructure, _DEVICE_OBJECT *Context)
{
  unsigned int v2; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  NTSTATUS v8; // eax
  struct DXGADAPTER *v10; // rdi
  __int64 v11; // r15
  int v12; // r8d
  unsigned int v13; // r13d
  int v14; // eax
  MONITOR_MGR *v15; // r12
  __int64 v16; // rdi
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // r14
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  _BYTE v22[16]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A8h] BYREF
  __int64 InputBuffer; // [rsp+68h] [rbp-A0h]
  struct DXGADAPTER *InputBuffer_8[2]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v27; // [rsp+80h] [rbp-88h]
  __int64 v28; // [rsp+90h] [rbp-78h]
  _BYTE v29[144]; // [rsp+98h] [rbp-70h] BYREF

  v2 = 0;
  v22[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v22, 0LL, 3u, 0);
  v7 = WdLogNewEntry5_WdTrace(v6, v5);
  *(_QWORD *)(v7 + 24) = Context;
  *(_QWORD *)(v7 + 32) = NotificationStructure;
  WdLogGlobalForLineNumber = 1938;
  if ( NotificationStructure && Context )
  {
    v28 = 0LL;
    *(_OWORD *)InputBuffer_8 = 0LL;
    v27 = 0LL;
    v8 = DxgkCallDriverIoControl(Context, 0x232407u, InputBuffer_8, 0x28u, InputBuffer_8, 0x28u);
    if ( v8 < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)Context, v8);
      WdLogGlobalForLineNumber = 1980;
LABEL_5:
      CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v22);
      return 0LL;
    }
    v10 = InputBuffer_8[0];
    v11 = (unsigned int)v27;
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v29, InputBuffer_8[0], 0LL);
    v13 = v12 + 1;
    v14 = COREADAPTERACCESS::AcquireExclusive((__int64)v29, v12 + 1, v12);
    if ( v14 < 0 )
    {
      if ( v14 != -1073741130 )
      {
        WdLogSingleEntry0(v13);
        WdLogGlobalForLineNumber = 1999;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 2002;
      goto LABEL_10;
    }
    if ( !*((_QWORD *)v10 + 396) )
    {
      WdLogSingleEntry0(v13);
      WdLogGlobalForLineNumber = 2007;
    }
    v15 = *(MONITOR_MGR **)(*((_QWORD *)v10 + 396) + 112LL);
    if ( !v15 )
    {
      WdLogSingleEntry0(v13);
      WdLogGlobalForLineNumber = 2014;
    }
    MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)&v24, 0LL);
    if ( (int)MONITOR_MGR::_GetMonitorInstance(v15, v11, v13, (struct MONITOR_REF_ACCESSOR *)&v24) < 0 )
    {
      WdLogSingleEntry1(2LL, v11);
      WdLogGlobalForLineNumber = 2021;
LABEL_17:
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v24);
LABEL_10:
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v29);
      goto LABEL_5;
    }
    v16 = InputBuffer;
    if ( !InputBuffer )
    {
      WdLogSingleEntry0(v13);
      WdLogGlobalForLineNumber = 2026;
    }
    if ( *(_DWORD *)(v16 + 280) != v13 )
    {
      WdLogSingleEntry0(v13);
      WdLogGlobalForLineNumber = 2027;
    }
    RESOURCE_LOCK<DXGMONITOR>::RESOURCE_LOCK<DXGMONITOR>(&v23, v16, v13);
    DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(Context);
    if ( !DeviceAttachmentBaseRef )
    {
      WdLogSingleEntry0(v13);
      WdLogGlobalForLineNumber = 2050;
    }
    ObfDereferenceObject(DeviceAttachmentBaseRef);
    if ( DeviceAttachmentBaseRef != *(PDEVICE_OBJECT *)(*(_QWORD *)(v16 + 200) + 8LL) )
    {
      WdLogSingleEntry1(2LL, v11);
      WdLogGlobalForLineNumber = 2056;
      RESOURCE_LOCK<DXGMONITOR>::~RESOURCE_LOCK<DXGMONITOR>(&v23);
      goto LABEL_17;
    }
    v18 = *(_QWORD *)(NotificationStructure + 4);
    v19 = *(_QWORD *)&GUID_TARGET_DEVICE_QUERY_REMOVE.Data1 - v18;
    if ( *(_QWORD *)&GUID_TARGET_DEVICE_QUERY_REMOVE.Data1 == v18 )
    {
      v19 = *(_QWORD *)GUID_TARGET_DEVICE_QUERY_REMOVE.Data4 - *(_QWORD *)(NotificationStructure + 12);
    }
    if ( v19 )
    {
      v20 = *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data1 - v18;
      if ( *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data1 == v18 )
      {
        v20 = *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data4 - *(_QWORD *)(NotificationStructure + 12);
      }
      if ( v20 )
      {
        v21 = *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1 - v18;
        if ( *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1 == v18 )
        {
          v21 = *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data4 - *(_QWORD *)(NotificationStructure + 12);
        }
        if ( v21 )
        {
          v2 = -1073741811;
        }
        else
        {
          DXGMONITOR::_OnMonitorFunctionDriverDeparture((DxgMonitor::MonitorPnpState **)v16, 0LL);
          MONITOR_MGR::_LogMonitorPresentEvent((__int64)v15, 6, v11, 0, 0LL);
        }
      }
      else
      {
        MONITOR_MGR::_LogMonitorPresentEvent((__int64)v15, 5, v11, 0, 0LL);
        DxgMonitor::MonitorPnpState::HandleDeviceRemoveCancelled(*(DxgMonitor::MonitorPnpState **)(v16 + 200));
      }
    }
    else
    {
      MONITOR_MGR::_LogMonitorPresentEvent((__int64)v15, 4, v11, 0, 0LL);
      wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>::reset(
        (DxgkCompositionObject **)(*(_QWORD *)(v16 + 200) + 40LL),
        0LL);
    }
    RESOURCE_LOCK<DXGMONITOR>::~RESOURCE_LOCK<DXGMONITOR>(&v23);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v24);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v29);
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v22);
    return v2;
  }
  else
  {
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v22);
    return 3221225485LL;
  }
}
