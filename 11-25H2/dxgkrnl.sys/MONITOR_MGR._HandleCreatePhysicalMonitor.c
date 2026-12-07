/*
 * XREFs of ?_HandleCreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?MonitorCreatePhysicalMonitor@@YAJPEAXIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??4MONITOR_REF_ACCESSOR@@QEAAAEAV0@AEBV0@@Z
 *     ?_ChangeLIDStatus@DXGMONITOR@@QEAAX_N@Z
 *     ?_CreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEAEAVMONITOR_REF_ACCESSOR@@PEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_EnterMonitorPendingState@MONITOR_MGR@@QEAAXXZ
 *     ?_GetEmergencySimulatedMonitor@MONITOR_MGR@@QEAAJAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_HandleCreateMonitorStep2@MONITOR_MGR@@QEAAJIAEBVMONITOR_REF_ACCESSOR@@0PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_InsertMonitorToList@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_IssueMonitorEvent@MONITOR_MGR@@UEAAJIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?_RemoveMonitorFromList@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_SetAttachedPhysicalMonitor@DXGMONITOR@@QEAAXAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?DestroyPowerConnectionWithUsb4Stack@MonitorUsb4State@DxgMonitor@@AEAAX_N@Z
 *     ?DmmGetSourceConnectedToTargetInClientVidPn@@YAJQEAXIPEAI@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?RequestAsyncDisplaySwitchCallout@ADAPTER_DISPLAY@@QEAAJPEAU_DXGK_WIN32K_PARAM_DATA@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?UnregisterPnPTargetDeviceNotification@MonitorPnpState@DxgMonitor@@QEAAJXZ
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall MONITOR_MGR::_HandleCreatePhysicalMonitor(
        MONITOR_MGR *this,
        unsigned int a2,
        struct _DEVICE_OBJECT *a3,
        char a4,
        char a5,
        struct _DXGK_CONNECTION_USB4_INFO *a6,
        GUID *a7)
{
  __int64 v7; // r15
  unsigned int MonitorStep2; // edi
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v11; // r12
  int EmergencySimulatedMonitor; // eax
  int MonitorInstance; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  DXGMONITOR *v16; // rsi
  int v17; // ebx
  struct _DEVICE_OBJECT *v18; // rbx
  __int64 v19; // rax
  char v21; // cl
  char v22; // dl
  void **v23; // r8
  __int64 v24; // rax
  _QWORD *v25; // r9
  int SourceConnectedToTargetInClientVidPn; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  int PhysicalMonitor; // ebx
  __int64 v30; // r8
  __int64 v31; // rdx
  DxgMonitor::MonitorUsb4State *v32; // rcx
  __int64 v33; // rax
  void **v34; // rdx
  void *v35; // [rsp+40h] [rbp-40h] BYREF
  DXGMONITOR *v36; // [rsp+48h] [rbp-38h]
  void *v37; // [rsp+50h] [rbp-30h] BYREF
  __int64 v38; // [rsp+58h] [rbp-28h]
  void *v39; // [rsp+60h] [rbp-20h] BYREF
  __int64 v40; // [rsp+68h] [rbp-18h]
  void *v41; // [rsp+70h] [rbp-10h] BYREF
  DXGMONITOR *v42; // [rsp+78h] [rbp-8h]
  void *retaddr; // [rsp+B8h] [rbp+38h]
  unsigned int v44; // [rsp+C8h] [rbp+48h] BYREF
  struct _DEVICE_OBJECT *v45; // [rsp+D0h] [rbp+50h]

  v45 = a3;
  v7 = a2;
  if ( a2 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 834;
  }
  MonitorStep2 = 0;
  if ( *((_BYTE *)this + 21) && (Microsoft_Windows_DxgKrnlEnableBits & 4) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(
      (__int64)this,
      &Dxgk_PerfTrack_DMM_Hotplug_Monitor_Set_VideoMode_Start,
      (__int64)a3,
      v7);
  }
  v11 = (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)a7;
  MONITOR_MGR::_IssueMonitorEvent((__int64)this + 8, v7, 0, 0LL, 1, a7, 0);
  v39 = retaddr;
  v40 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v39);
  EmergencySimulatedMonitor = MONITOR_MGR::_GetEmergencySimulatedMonitor(this, (struct MONITOR_REF_ACCESSOR *)&v39);
  if ( EmergencySimulatedMonitor < 0 )
  {
    if ( EmergencySimulatedMonitor != -1073741275 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 873;
    }
    if ( v40 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 874;
    }
  }
  else
  {
    if ( !v40 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 868;
    }
    MONITOR_MGR::_RemoveMonitorFromList(this, (const struct MONITOR_REF_ACCESSOR *)&v39);
  }
  v35 = retaddr;
  v36 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v35);
  v41 = retaddr;
  v42 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v41);
  MonitorInstance = MONITOR_MGR::_GetMonitorInstance(this, v7, 0, (struct MONITOR_REF_ACCESSOR *)&v41);
  v16 = v42;
  v17 = MonitorInstance;
  if ( MonitorInstance < 0 )
  {
    if ( v42 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 968;
    }
    if ( v17 != -1073741275 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 969;
    }
    goto LABEL_36;
  }
  if ( !v42 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 888;
  }
  if ( v40 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 889;
  }
  if ( *((_DWORD *)v16 + 70) != 1 )
  {
    MONITOR_REF_ACCESSOR::operator=((MONITOR_REF_ACCESSOR *)&v35, (__int64)v16 + 288);
    MONITOR_REF_ACCESSOR::Release((DXGMONITOR *)((char *)v16 + 288));
LABEL_36:
    v18 = v45;
LABEL_37:
    v27 = (__int64)v36;
    if ( v36 )
    {
      if ( ((*((unsigned __int8 *)v36 + 176) >> 1) & 1) != (a4 != 0) )
      {
        WdLogSingleEntry0(1LL);
        v27 = (__int64)v36;
        WdLogGlobalForLineNumber = 979;
      }
      DxgMonitor::MonitorPnpState::UnregisterPnPTargetDeviceNotification(
        *(DxgMonitor::MonitorPnpState **)(v27 + 200),
        v27);
      v32 = (DxgMonitor::MonitorUsb4State *)*((_QWORD *)v36 + 33);
      if ( *((_BYTE *)v32 + 8) )
      {
        DxgMonitor::MonitorUsb4State::DestroyPowerConnectionWithUsb4Stack(v32, 0);
      }
    }
    v37 = retaddr;
    v38 = 0LL;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v37);
    PhysicalMonitor = MONITOR_MGR::_CreatePhysicalMonitor(
                        this,
                        v7,
                        v18,
                        a4,
                        a5,
                        (struct MONITOR_REF_ACCESSOR *)&v37,
                        a6,
                        v11);
    if ( PhysicalMonitor < 0 )
    {
      if ( v38 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1075;
      }
      if ( v36 )
      {
        MONITOR_MGR::_HandleCreateMonitorStep2(
          this,
          v7,
          (const struct MONITOR_REF_ACCESSOR *)&v35,
          (const struct MONITOR_REF_ACCESSOR *)&v37,
          (GUID *)v11);
      }
      if ( v40 )
      {
        MONITOR_MGR::_InsertMonitorToList(this, (const struct MONITOR_REF_ACCESSOR *)&v39);
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 4) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v28, &Dxgk_PerfTrack_DMM_Hotplug_Monitor_Set_VideoMode_Cancel, v30, v7);
      }
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v37);
      MonitorStep2 = PhysicalMonitor;
    }
    else
    {
      v31 = v38;
      if ( !v38 )
      {
        WdLogSingleEntry0(1LL);
        v31 = v38;
        WdLogGlobalForLineNumber = 1009;
      }
      if ( v16 )
      {
        v21 = *((_BYTE *)v16 + 176) ^ (*(_BYTE *)(v31 + 176) ^ *((_BYTE *)v16 + 176)) & 2;
        *((_BYTE *)v16 + 176) = v21;
        v22 = v21 ^ (*(_BYTE *)(v38 + 176) ^ v21) & 4;
        *((_BYTE *)v16 + 176) = v22;
        *(_BYTE *)(v38 + 176) ^= (*(_BYTE *)(v38 + 176) ^ v22) & 0x20;
        DXGMONITOR::_SetAttachedPhysicalMonitor(v16, (const struct MONITOR_REF_ACCESSOR *)&v37);
      }
      else
      {
        MONITOR_MGR::_InsertMonitorToList(this, (const struct MONITOR_REF_ACCESSOR *)&v37);
      }
      if ( MONITOR_MGR::_DelayNotifyClient )
      {
        v33 = v38;
        if ( *(_QWORD *)(v38 + 376) )
        {
          WdLogSingleEntry0(1LL);
          v33 = v38;
          WdLogGlobalForLineNumber = 1058;
        }
        *(_BYTE *)(v33 + 360) = 1;
        v34 = &v39;
        if ( v36 )
        {
          v34 = &v35;
        }
        MONITOR_REF_ACCESSOR::operator=((MONITOR_REF_ACCESSOR *)(v38 + 368), (__int64)v34);
        MONITOR_MGR::_EnterMonitorPendingState(this);
      }
      else
      {
        v23 = &v39;
        if ( v36 )
        {
          v23 = &v35;
        }
        MonitorStep2 = MONITOR_MGR::_HandleCreateMonitorStep2(
                         this,
                         v7,
                         (const struct MONITOR_REF_ACCESSOR *)v23,
                         (const struct MONITOR_REF_ACCESSOR *)&v37,
                         (GUID *)v11);
      }
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v37);
    }
    goto LABEL_23;
  }
  v18 = v45;
  if ( *(struct _DEVICE_OBJECT **)(*((_QWORD *)v16 + 25) + 8LL) != v45 )
  {
    goto LABEL_48;
  }
  if ( *(_BYTE *)(*((_QWORD *)v16 + 33) + 8LL) )
  {
    v19 = WdLogNewEntry5_WdTrace(v15, v14);
    *(_QWORD *)(v19 + 24) = 1LL;
    *(_QWORD *)(v19 + 32) = v7;
    WdLogGlobalForLineNumber = 911;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v41);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v35);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v39);
    return 0LL;
  }
  if ( !a4 )
  {
LABEL_48:
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v35);
    v36 = v16;
    v35 = v41;
    v16 = 0LL;
    v42 = 0LL;
    MONITOR_MGR::_RemoveMonitorFromList(this, (const struct MONITOR_REF_ACCESSOR *)&v35);
    goto LABEL_37;
  }
  DXGMONITOR::_ChangeLIDStatus(v16, 1);
  v24 = *((_QWORD *)this + 3);
  if ( *(_DWORD *)(*(_QWORD *)(v24 + 16) + 420LL) == 32902 )
  {
    if ( DXGADAPTER::UsingSetTimingsFromVidPn(*(DXGADAPTER **)(v24 + 16)) )
    {
      SourceConnectedToTargetInClientVidPn = DmmGetSourceConnectedToTargetInClientVidPn(v25, v7, &v44);
      if ( SourceConnectedToTargetInClientVidPn == -1071774884 || SourceConnectedToTargetInClientVidPn == -1071774912 )
      {
        ADAPTER_DISPLAY::RequestAsyncDisplaySwitchCallout(*((ADAPTER_DISPLAY **)this + 3), 0LL, v11);
      }
    }
  }
LABEL_23:
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v41);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v35);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v39);
  return MonitorStep2;
}
