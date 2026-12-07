/*
 * XREFs of ?MonitorSetAppOverride@@YAJPEAUHDXGMONITOR__@@U_GUID@@1I_K_NPEBU_UNICODE_STRING@@@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ??1MonitorEventDeferral@@UEAA@XZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AVMONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?FlushEventsWithContext@MonitorEventDeferral@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?OnUsageUpdated@DXGMONITOR@@QEAAXAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 *     ?RecordFeatureUsage@DXGGLOBAL@@QEAAJW4_DxgKrnlFeature@1@K@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?SetAppOverride@MonitorUsageState@DxgMonitor@@QEAAJU_GUID@@0I_K_NPEBU_UNICODE_STRING@@@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall MonitorSetAppOverride(
        struct HDXGMONITOR__ *a1,
        struct _GUID *a2,
        struct _GUID *a3,
        int a4,
        unsigned __int64 a5,
        bool a6,
        const struct _UNICODE_STRING *a7)
{
  __int64 result; // rax
  DXGMONITOR *v12; // rbx
  unsigned int v13; // edi
  __int64 v14; // rax
  GUID v15; // xmm1
  int v16; // eax
  __int64 v17; // rax
  struct DXGGLOBAL *Global; // rax
  unsigned int v19; // ebx
  DXGMONITOR *v20; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v21[16]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v22[8]; // [rsp+58h] [rbp-A8h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v23; // [rsp+60h] [rbp-A0h]
  struct _GUID v24; // [rsp+70h] [rbp-90h] BYREF
  GUID Guid; // [rsp+80h] [rbp-80h] BYREF
  void **v26; // [rsp+90h] [rbp-70h] BYREF
  __int64 v27; // [rsp+98h] [rbp-68h]
  _BYTE v28[96]; // [rsp+A0h] [rbp-60h] BYREF
  int v29; // [rsp+100h] [rbp+0h]

  if ( a1 )
  {
    v27 = 0LL;
    v26 = &MonitorEventDeferral::`vftable';
    memset(v28, 0, sizeof(v28));
    v29 = 0;
    MONITOR_MGR::AcquireMonitorExclusive(&v20, (__int64)a1);
    v12 = v20;
    if ( v20 )
    {
      v14 = *((_QWORD *)v20 + 21);
      v15 = *a2;
      v24 = *a3;
      Guid = v15;
      v27 = (v14 + 8) & -(__int64)(v14 != 0);
      v16 = DxgMonitor::MonitorUsageState::SetAppOverride(
              *((DxgMonitor::MonitorUsageState **)v20 + 30),
              &Guid,
              &v24,
              a4,
              a5,
              a6,
              a7);
      v13 = v16;
      if ( v16 >= 0 )
      {
        v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_MONITOR_OVERRIDE_PSEUDO_SPECIALIZED.Data1;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_MONITOR_OVERRIDE_PSEUDO_SPECIALIZED.Data1 )
        {
          v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_MONITOR_OVERRIDE_PSEUDO_SPECIALIZED.Data4;
        }
        if ( !v17 )
        {
          Global = DXGGLOBAL::GetGlobal();
          DXGGLOBAL::RecordFeatureUsage((__int64)Global, 12, 1);
        }
        DXGMONITOR::OnUsageUpdated(v12, (struct DxgMonitor::IMonitorDeferredEventSource *)&v26, 1);
        v19 = *(_DWORD *)(*((_QWORD *)v12 + 30) + 16LL);
        MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)&v20);
        v22[0] = 0;
        CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v22, 0LL, 0x43u, v19);
        MonitorEventDeferral::FlushEventsWithContext((MonitorEventDeferral *)&v26, v23);
        CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v22);
        v13 = 0;
      }
      else
      {
        WdLogSingleEntry1(2LL, v16);
        WdLogGlobalForLineNumber = 6612;
        MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)&v20);
      }
      MonitorEventDeferral::~MonitorEventDeferral((MonitorEventDeferral *)&v26);
    }
    else
    {
      v13 = -1073741275;
      WdLogSingleEntry1(2LL, -1073741275LL);
      WdLogGlobalForLineNumber = 6607;
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v21);
      if ( v20 )
      {
        MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v20 + 40));
      }
      v26 = &MonitorEventDeferral::`vftable';
      if ( v29 )
      {
        if ( v27 )
        {
          MonitorEventDeferral::FlushEventsWithContext((MonitorEventDeferral *)&v26, 0LL);
        }
      }
    }
    return v13;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 6599;
  }
  return result;
}
