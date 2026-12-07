/*
 * XREFs of ?_CreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?_HandleCreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0DXGMONITOR@@QEAA@PEAVMONITOR_MGR@@@Z
 *     ??0MONITOR_REF_LOCK_ACCESSOR@@QEAA@AEBVMONITOR_REF_ACCESSOR@@@Z
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ??1MonitorEventDeferral@@UEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_EnableDisableMonitor@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 *     ?_InitializeMonitorNoDriver@DXGMONITOR@@QEAAJ$$QEAV?$unique_ptr@VIMonitorDriverInterface@DxgMonitor@@U?$default_delete@VIMonitorDriverInterface@DxgMonitor@@@wistd@@@wistd@@IPEAU_DEVICE_OBJECT@@EEW4_DMM_VIDPN_MONITOR_TYPE@@PEAUDXGKMON_USB4_HOSTROUTER_INFO@@@Z
 *     ?_InitializeMonitorWithDriver@DXGMONITOR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?CreateMonitorDriverInterface@DxgMonitor@@YA?AV?$unique_ptr@VIMonitorDriverInterface@DxgMonitor@@U?$default_delete@VIMonitorDriverInterface@DxgMonitor@@@wistd@@@wistd@@PEAUHDXGMONITOR__@@PEAVADAPTER_DISPLAY@@IPEAU_DEVICE_OBJECT@@@Z
 *     ?DmmGetVideoOutputTechnology@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 *     ?FlushEventsWithContext@MonitorEventDeferral@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?reset@?$unique_ptr@VIMonitorDriverInterface@DxgMonitor@@U?$default_delete@VIMonitorDriverInterface@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVIMonitorDriverInterface@DxgMonitor@@@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall MONITOR_MGR::_CreateSimulatedMonitor(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        struct MONITOR_REF_ACCESSOR *a4,
        MONITOR_REF_ACCESSOR *a5,
        GUID *a6)
{
  __int64 v8; // r14
  DXGMONITOR *v9; // rdi
  __int64 v10; // rax
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v11; // ebx
  DXGMONITOR *v12; // rax
  __int64 v14; // rbx
  int v15; // eax
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v16; // [rsp+20h] [rbp-E0h]
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v17; // [rsp+40h] [rbp-C0h] BYREF
  void *v18; // [rsp+48h] [rbp-B8h] BYREF
  DXGMONITOR *v19; // [rsp+50h] [rbp-B0h]
  __int64 (__fastcall ***v20)(_QWORD, __int64); // [rsp+58h] [rbp-A8h] BYREF
  struct MONITOR_REF_ACCESSOR *v21; // [rsp+60h] [rbp-A0h]
  DXGMONITOR *v22[3]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v23[14]; // [rsp+80h] [rbp-80h] BYREF
  int v24; // [rsp+F0h] [rbp-10h]
  void *retaddr; // [rsp+158h] [rbp+58h]

  v21 = a4;
  v8 = a2;
  if ( a2 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2354;
  }
  if ( a3 == 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2355;
  }
  MONITOR_REF_ACCESSOR::Release(a5);
  v9 = 0LL;
  if ( a3 == 5 )
  {
    v10 = *(_QWORD *)(a1 + 24);
    v17 = D3DKMDT_VOT_UNINITIALIZED;
    if ( (int)DmmGetVideoOutputTechnology(*(_QWORD **)(v10 + 16), v8, &v17, 0LL) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2367;
    }
    v11 = v17;
    if ( v17 == D3DKMDT_VOT_UNINITIALIZED )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2368;
    }
    if ( (unsigned int)v11 >= D3DKMDT_VOT_DVI
      && v11 != D3DKMDT_VOT_SDTVDONGLE
      && *(_BYTE *)(a1 + 19)
      && (!IsInternalVideoOutput(v11) || *(int *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 3052LL) >= 1200) )
    {
      MONITOR_MGR::_EnableDisableMonitor(a1, 0xFFFFFFFF, 0, 8, 1uLL, a6, 0LL);
    }
  }
  v18 = retaddr;
  v19 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v18);
  v12 = (DXGMONITOR *)operator new(0x270uLL, 0x4D677844u, POOL_FLAG_NON_PAGED);
  if ( v12 )
  {
    v9 = DXGMONITOR::DXGMONITOR(v12, (struct MONITOR_MGR *)a1);
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v18);
  v19 = v9;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v18);
  if ( v9 )
  {
    DxgMonitor::CreateMonitorDriverInterface(&v20, (__int64)v9, *(_QWORD *)(a1 + 24), v8, 0LL);
    if ( v20 )
    {
      LOBYTE(v16) = 0;
      v15 = DXGMONITOR::_InitializeMonitorNoDriver((__int64)v9, (__int64 *)&v20, v8, 0LL, v16, 0, a3, 0LL);
      LODWORD(v14) = v15;
      if ( v15 >= 0 )
      {
        v23[0] = &MonitorEventDeferral::`vftable';
        memset(&v23[2], 0, 0x60uLL);
        v24 = 0;
        v23[1] = a1 + 8;
        MONITOR_REF_LOCK_ACCESSOR::MONITOR_REF_LOCK_ACCESSOR(
          (MONITOR_REF_LOCK_ACCESSOR *)v22,
          (const struct MONITOR_REF_ACCESSOR *)&v18);
        v14 = (int)DXGMONITOR::_InitializeMonitorWithDriver(
                     v22[0],
                     v21,
                     (struct DxgMonitor::IMonitorDeferredEventSource *)v23,
                     (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)a6);
        MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v22);
        MonitorEventDeferral::FlushEventsWithContext(
          (MonitorEventDeferral *)v23,
          (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)a6);
        if ( (int)v14 >= 0 )
        {
          MONITOR_REF_ACCESSOR::Release(a5);
          v19 = 0LL;
          *(_QWORD *)a5 = v18;
          *((_QWORD *)a5 + 1) = v9;
        }
        else
        {
          WdLogSingleEntry2(2LL, v8, v14);
          WdLogGlobalForLineNumber = 2470;
        }
        MonitorEventDeferral::~MonitorEventDeferral((MonitorEventDeferral *)v23);
      }
      else
      {
        WdLogSingleEntry2(2LL, v8, v15);
        WdLogGlobalForLineNumber = 2446;
      }
    }
    else
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 2432;
      LODWORD(v14) = -1073741801;
    }
    wistd::unique_ptr<DxgMonitor::IMonitorDriverInterface,wistd::default_delete<DxgMonitor::IMonitorDriverInterface>>::reset(
      &v20,
      0LL);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v18);
    return (unsigned int)v14;
  }
  else
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2417;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v18);
    return 3221225495LL;
  }
}
