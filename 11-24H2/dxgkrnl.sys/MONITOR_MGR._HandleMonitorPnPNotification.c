/*
 * XREFs of ?_HandleMonitorPnPNotification@MONITOR_MGR@@SAJPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$RESOURCE_LOCK@VDXGMONITOR@@@@QEAA@PEAVDXGMONITOR@@_N@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ??1?$RESOURCE_LOCK@VDXGMONITOR@@@@QEAA@XZ
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1MonitorEventDeferral@@UEAA@XZ
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?_OnMonitorFunctionDriverArrival@DXGMONITOR@@QEAAJPEAU_UNICODE_STRING@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DxgkCallDriverIoControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KEPEA_K@Z
 *     ?FlushEventsWithContext@MonitorEventDeferral@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkGetDeviceObjectPointerSessionAware
 *     McTemplateK0q_EtwWriteTransfer
 *     memcmp
 *     memset
 */

__int64 __fastcall MONITOR_MGR::_HandleMonitorPnPNotification(_QWORD *NotificationStructure, PVOID Context)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v5; // r13
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // rsi
  int DeviceObjectPointerSessionAware; // eax
  int v14; // edi
  __int64 v15; // rcx
  __int64 v16; // r8
  bool v17; // zf
  __int64 v18; // rcx
  __int64 v19; // r8
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // r12
  struct DXGADAPTER *v21; // rdi
  __int64 v22; // r15
  int v23; // eax
  int v24; // eax
  MONITOR_MGR *v25; // rdi
  char *v26; // rax
  int MonitorInstance; // eax
  DXGMONITOR *v28; // rbx
  __int64 v29; // rdx
  int v30; // eax
  _QWORD v32[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+58h] [rbp-B0h]
  PDEVICE_OBJECT DeviceObject; // [rsp+60h] [rbp-A8h] BYREF
  PVOID Object; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+70h] [rbp-98h] BYREF
  __int64 v37; // [rsp+78h] [rbp-90h] BYREF
  DXGMONITOR *v38; // [rsp+80h] [rbp-88h]
  _BYTE v39[8]; // [rsp+88h] [rbp-80h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v40; // [rsp+90h] [rbp-78h]
  struct DXGADAPTER *InputBuffer[2]; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v42[4]; // [rsp+A8h] [rbp-60h]
  __int64 v43; // [rsp+B8h] [rbp-50h]
  _QWORD v44[14]; // [rsp+C8h] [rbp-40h] BYREF
  int v45; // [rsp+138h] [rbp+30h]
  _BYTE v46[144]; // [rsp+148h] [rbp+40h] BYREF

  v39[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v39, 0LL, 2u, 0);
  LODWORD(v32[0]) = -1;
  v5 = v40;
  v32[1] = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    LOBYTE(v33) = 1;
    LODWORD(v32[0]) = 7061;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v3, &EventProfilerEnter, v4, 7061);
    }
  }
  else
  {
    LOBYTE(v33) = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)v32, 7061);
  WdLogNewEntry5_WdTrace(v7, v6);
  WdLogGlobalForLineNumber = 4616;
  if ( !NotificationStructure )
  {
    goto LABEL_10;
  }
  v8 = *(_QWORD *)&GUID_DEVINTERFACE_MONITOR_DRIVER.Data1 - *(_QWORD *)((char *)NotificationStructure + 20);
  if ( *(_QWORD *)&GUID_DEVINTERFACE_MONITOR_DRIVER.Data1 == *(_QWORD *)((char *)NotificationStructure + 20) )
  {
    v8 = *(_QWORD *)GUID_DEVINTERFACE_MONITOR_DRIVER.Data4 - *(_QWORD *)((char *)NotificationStructure + 28);
  }
  if ( v8 )
  {
    WdLogSingleEntry1(2LL, (__int64)NotificationStructure + 20);
    WdLogGlobalForLineNumber = 4635;
LABEL_10:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v32);
    if ( (_BYTE)v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v32[0]);
    }
    LODWORD(v11) = -1073741811;
    goto LABEL_55;
  }
  v12 = NotificationStructure[5];
  DeviceObject = 0LL;
  Object = 0LL;
  DeviceObjectPointerSessionAware = DxgkGetDeviceObjectPointerSessionAware(
                                      (UNICODE_STRING *)v12,
                                      0LL,
                                      &Object,
                                      &DeviceObject);
  v14 = DeviceObjectPointerSessionAware;
  LODWORD(v11) = -1073741772;
  if ( DeviceObjectPointerSessionAware == -1073741772 )
  {
    WdLogSingleEntry1(7LL, *(_QWORD *)(v12 + 8));
    WdLogGlobalForLineNumber = 4657;
LABEL_16:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v32);
    v17 = (_BYTE)v33 == 0;
LABEL_52:
    if ( !v17 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v32[0]);
    }
    goto LABEL_55;
  }
  if ( DeviceObjectPointerSessionAware >= 0 )
  {
    DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(DeviceObject);
    ObfDereferenceObject(DeviceAttachmentBaseRef);
    v43 = 0LL;
    *(_OWORD *)InputBuffer = 0LL;
    *(_OWORD *)v42 = 0LL;
    v11 = DxgkCallDriverIoControl(DeviceObject, 0x232407u, InputBuffer, 0x28u, InputBuffer, 0x28u);
    ObfDereferenceObject(Object);
    if ( (int)v11 < 0 )
    {
      WdLogSingleEntry2(3LL, *(_QWORD *)(v12 + 8), v11);
      WdLogGlobalForLineNumber = 4718;
      goto LABEL_16;
    }
    v21 = InputBuffer[0];
    v22 = v42[0];
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v46, InputBuffer[0], 0LL);
    v23 = memcmp(&GUID_DEVICE_INTERFACE_ARRIVAL, (char *)NotificationStructure + 4, 0x10uLL);
    v24 = COREADAPTERACCESS::AcquireExclusive((__int64)v46, 2 - (unsigned int)(v23 != 0), 0);
    LODWORD(v11) = v24;
    if ( v24 < 0 )
    {
      if ( v24 != -1073741130 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4741;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 4744;
      goto LABEL_51;
    }
    if ( !*((_QWORD *)v21 + 396) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4753;
    }
    v25 = *(MONITOR_MGR **)(*((_QWORD *)v21 + 396) + 112LL);
    if ( !v25 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4755;
    }
    v44[0] = &MonitorEventDeferral::`vftable';
    memset(&v44[2], 0, 0x60uLL);
    v45 = 0;
    if ( v25 )
    {
      v26 = (char *)v25 + 8;
    }
    else
    {
      v26 = 0LL;
    }
    v44[1] = v26;
    MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)&v37, 0LL);
    MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v25, v22, 1, (struct MONITOR_REF_ACCESSOR *)&v37);
    LODWORD(v11) = MonitorInstance;
    if ( MonitorInstance < 0 )
    {
      if ( MonitorInstance == -1073741275 )
      {
        WdLogSingleEntry2(3LL, v22, (__int64)v25);
        LODWORD(v11) = 0;
        WdLogGlobalForLineNumber = 4822;
      }
      else
      {
        WdLogSingleEntry3(2LL, v22, (__int64)v25, MonitorInstance);
        WdLogGlobalForLineNumber = 4833;
      }
      goto LABEL_50;
    }
    v28 = v38;
    if ( !v38 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4766;
    }
    RESOURCE_LOCK<DXGMONITOR>::RESOURCE_LOCK<DXGMONITOR>(&v36, (__int64)v28, 1);
    if ( *(PDEVICE_OBJECT *)(*((_QWORD *)v28 + 25) + 8LL) == DeviceAttachmentBaseRef )
    {
      v29 = *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1 - *(_QWORD *)((char *)NotificationStructure + 4);
      if ( *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1 == *(_QWORD *)((char *)NotificationStructure + 4) )
      {
        v29 = *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4 - *(_QWORD *)((char *)NotificationStructure + 12);
      }
      if ( v29 )
      {
        LODWORD(v11) = memcmp(&GUID_DEVICE_INTERFACE_REMOVAL, (char *)NotificationStructure + 4, 0x10uLL) != 0
                     ? 0xC000000D
                     : 0;
        goto LABEL_46;
      }
      v30 = DXGMONITOR::_OnMonitorFunctionDriverArrival(
              v28,
              (PCUNICODE_STRING)v12,
              (struct DxgMonitor::IMonitorDeferredEventSource *)v44,
              v5);
      MONITOR_MGR::_LogMonitorPresentEvent((__int64)v25, 3, v22, v30, 0LL);
    }
    else
    {
      WdLogSingleEntry1(3LL, (__int64)v25);
      WdLogGlobalForLineNumber = 4783;
    }
    LODWORD(v11) = 0;
LABEL_46:
    RESOURCE_LOCK<DXGMONITOR>::~RESOURCE_LOCK<DXGMONITOR>(&v36);
LABEL_50:
    MonitorEventDeferral::FlushEventsWithContext((MonitorEventDeferral *)v44, v5);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v37);
    MonitorEventDeferral::~MonitorEventDeferral((MonitorEventDeferral *)v44);
LABEL_51:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v46);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v32);
    v17 = (_BYTE)v33 == 0;
    goto LABEL_52;
  }
  WdLogSingleEntry2(2LL, *(_QWORD *)(v12 + 8), DeviceObjectPointerSessionAware);
  WdLogGlobalForLineNumber = 4667;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v32);
  if ( (_BYTE)v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v32[0]);
  }
  LODWORD(v11) = v14;
LABEL_55:
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v39);
  return (unsigned int)v11;
}
