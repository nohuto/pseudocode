/*
 * XREFs of ??1MONITOR_MGR@@UEAA@XZ
 * Callers:
 *     ??_EMONITOR_MGR@@UEAAPEAXI@Z
 * Callees:
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@AEBV0@@Z
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?_DestroyPhysicalMonitor@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_DestroySimulatedMonitor@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_ReleaseMonitorPendingEvent@MONITOR_MGR@@SAXPEAU_MONITOR_PENDING_EVENT@@@Z
 *     ?_SweepParkedUsb4PoFxRefs@MONITOR_MGR@@AEAAXK@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?reset@?$unique_ptr@VUSB4_POWERON_WORK_QUEUE@@U?$default_delete@VUSB4_POWERON_WORK_QUEUE@@@wistd@@@wistd@@QEAAXPEAVUSB4_POWERON_WORK_QUEUE@@@Z
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall MONITOR_MGR::~MONITOR_MGR(MONITOR_MGR *this)
{
  GUID *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  _QWORD **v5; // rdi
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  struct DXGMONITOR *v8; // rdx
  MONITOR_REF_ACCESSOR *v9; // rdx
  _QWORD **v10; // rsi
  _QWORD *v11; // rdi
  _QWORD *v12; // rax
  _KEVENT *v13; // rcx
  _BYTE v14[8]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h]
  _BYTE v16[8]; // [rsp+30h] [rbp-20h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v17; // [rsp+38h] [rbp-18h]
  _BYTE v18[16]; // [rsp+40h] [rbp-10h] BYREF

  *(_QWORD *)this = &MONITOR_MGR::`vftable'{for `DxgMonitor::IMonitorAdapterInterface'};
  v16[0] = 0;
  *((_QWORD *)this + 1) = &MONITOR_MGR::`vftable'{for `DxgMonitor::IMonitorEventSource'};
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v16, 0LL, 0x18u, 0);
  v2 = (GUID *)v17;
  v5 = (_QWORD **)((char *)this + 40);
  *(_QWORD *)(WdLogNewEntry5_WdTrace(v4, v3) + 24) = this;
  WdLogGlobalForLineNumber = 188;
  while ( 1 )
  {
    v6 = *v5;
    if ( *v5 == v5 )
    {
      break;
    }
    if ( (_QWORD **)v6[1] != v5 || (v7 = (_QWORD *)*v6, *(_QWORD **)(*v6 + 8LL) != v6) )
    {
LABEL_20:
      __fastfail(3u);
    }
    *v5 = v7;
    v8 = (struct DXGMONITOR *)(v6 - 19);
    v7[1] = v5;
    if ( !v6 )
    {
      v8 = 0LL;
    }
    MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v14, v8);
    if ( *(_DWORD *)(v15 + 280) == 1 )
    {
      MONITOR_MGR::_DestroyPhysicalMonitor(this, (const struct MONITOR_REF_ACCESSOR *)v14, v2);
    }
    else
    {
      if ( *(_QWORD *)(v15 + 296) )
      {
        MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR(
          (MONITOR_REF_ACCESSOR *)v18,
          (const struct MONITOR_REF_ACCESSOR *)(v15 + 288));
        MONITOR_REF_ACCESSOR::Release(v9);
        MONITOR_MGR::_DestroyPhysicalMonitor(this, (const struct MONITOR_REF_ACCESSOR *)v18, v2);
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v18);
      }
      MONITOR_MGR::_DestroySimulatedMonitor(this, (const struct MONITOR_REF_ACCESSOR *)v14);
    }
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v14);
  }
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
  {
    MONITOR_MGR::_SweepParkedUsb4PoFxRefs(this, 0xFFFFFFFF);
  }
  v10 = (_QWORD **)((char *)this + 72);
  while ( 1 )
  {
    v11 = *v10;
    if ( *v10 == v10 )
    {
      break;
    }
    if ( (_QWORD **)v11[1] != v10 )
    {
      goto LABEL_20;
    }
    v12 = (_QWORD *)*v11;
    if ( *(_QWORD **)(*v11 + 8LL) != v11 )
    {
      goto LABEL_20;
    }
    *v10 = v12;
    v12[1] = v10;
    WdLogSingleEntry2(2LL, v11[2], v11[3]);
    WdLogGlobalForLineNumber = 269;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v11);
  }
  v13 = (_KEVENT *)*((_QWORD *)this + 94);
  if ( v13 )
  {
    KeSetEvent(v13 + 1, 0, 0);
    MONITOR_MGR::_ReleaseMonitorPendingEvent(*((struct _MONITOR_PENDING_EVENT **)this + 94));
    *((_QWORD *)this + 94) = 0LL;
  }
  if ( *((MONITOR_MGR **)this + 7) != (MONITOR_MGR *)((char *)this + 56) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 313;
  }
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v16);
  DXGFASTMUTEX::~DXGFASTMUTEX((MONITOR_MGR *)((char *)this + 216));
  DXGFASTMUTEX::~DXGFASTMUTEX((MONITOR_MGR *)((char *)this + 168));
  DXGFASTMUTEX::~DXGFASTMUTEX((MONITOR_MGR *)((char *)this + 112));
  wistd::unique_ptr<USB4_POWERON_WORK_QUEUE,wistd::default_delete<USB4_POWERON_WORK_QUEUE>>::reset(
    (USB4_POWERON_WORK_QUEUE **)this + 12,
    0LL);
}
