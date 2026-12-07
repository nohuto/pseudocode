/*
 * XREFs of ?_HandleCreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?_CreateBootPersistentMonitors@MONITOR_MGR@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorCreateSimulatedMonitor@@YAJPEAXIW4_DMM_VIDPN_MONITOR_TYPE@@PEAUHDXGMONITOR__@@0EPEAPEAU2@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ?_AddTargetIntoPersistencyRegistry@MONITOR_MGR@@QEBAJI@Z
 *     ?_CreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_CreateTtmDevice@DXGMONITOR@@QEAAJXZ
 *     ?_DestroySimulatedMonitor@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_DestroyTtmDevice@DXGMONITOR@@QEAAXXZ
 *     ?_GetEmergencySimulatedMonitor@MONITOR_MGR@@QEAAJAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_InsertMonitorToList@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_IssueMonitorEvent@MONITOR_MGR@@UEAAJIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?_MigrateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@@Z
 *     ?_RemoveMonitorFromList@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_SetAttachedPhysicalMonitor@DXGMONITOR@@QEAAXAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MONITOR_MGR::_HandleCreateSimulatedMonitor(
        MONITOR_MGR *a1,
        unsigned int a2,
        unsigned int a3,
        const struct MONITOR_REF_ACCESSOR *a4,
        MONITOR_REF_ACCESSOR *a5,
        GUID *a6)
{
  struct DXGMONITOR *v10; // rdx
  int MonitorInstance; // edi
  DXGMONITOR *v12; // rdi
  int SimulatedMonitor; // r14d
  __int64 v14; // rsi
  int EmergencySimulatedMonitor; // eax
  struct MONITOR_REF_ACCESSOR *v16; // r9
  DXGMONITOR *v17; // rdi
  DXGMONITOR *v18; // r13
  char v19; // dl
  char v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  _BYTE v24[8]; // [rsp+40h] [rbp-30h] BYREF
  DXGMONITOR *v25; // [rsp+48h] [rbp-28h]
  _BYTE v26[8]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v27; // [rsp+58h] [rbp-18h]
  __int64 v28; // [rsp+60h] [rbp-10h] BYREF
  DXGMONITOR *v29; // [rsp+68h] [rbp-8h]

  if ( a2 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1664;
  }
  if ( a3 == 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1665;
  }
  MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v26, 0LL);
  MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v24, v10);
  MonitorInstance = MONITOR_MGR::_GetMonitorInstance(a1, a2, 0, (struct MONITOR_REF_ACCESSOR *)v24);
  if ( MonitorInstance < 0 )
  {
    if ( v25 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1721;
    }
    if ( MonitorInstance != -1073741275 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1722;
    }
    EmergencySimulatedMonitor = MONITOR_MGR::_GetEmergencySimulatedMonitor(a1, (struct MONITOR_REF_ACCESSOR *)v26);
    if ( EmergencySimulatedMonitor < 0 )
    {
      if ( EmergencySimulatedMonitor != -1073741275 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1736;
      }
      v14 = v27;
      if ( v27 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1737;
      }
    }
    else
    {
      v14 = v27;
      if ( !v27 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1732;
      }
    }
  }
  else
  {
    v12 = v25;
    if ( !v25 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1679;
    }
    if ( a3 == 5 )
    {
      SimulatedMonitor = -1071774323;
      goto LABEL_47;
    }
    if ( *((_DWORD *)v12 + 70) != 1 )
    {
      SimulatedMonitor = MONITOR_MGR::_MigrateSimulatedMonitor(a1, a2, a3, a4, (DXGMONITOR **)a5);
      if ( SimulatedMonitor >= 0 )
      {
        if ( !*((_QWORD *)a5 + 1) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1698;
        }
        MONITOR_MGR::_IssueMonitorEvent((__int64)a1 + 8, a2, 0, 3LL, a3, a6, 0);
      }
      goto LABEL_47;
    }
    MONITOR_MGR::_RemoveMonitorFromList(a1, (const struct MONITOR_REF_ACCESSOR *)v24);
    v14 = v27;
  }
  MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)&v28, 0LL);
  v16 = (struct MONITOR_REF_ACCESSOR *)v24;
  if ( *((_QWORD *)a4 + 1) )
  {
    v16 = a4;
  }
  SimulatedMonitor = MONITOR_MGR::_CreateSimulatedMonitor((__int64)a1, a2, a3, v16, (MONITOR_REF_ACCESSOR *)&v28, a6);
  if ( SimulatedMonitor >= 0 )
  {
    v17 = v29;
    if ( !v29 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1756;
    }
    v18 = v25;
    if ( v25 )
    {
      if ( *((_DWORD *)v25 + 70) != 1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1760;
      }
      v19 = *((_BYTE *)v17 + 176) ^ (*((_BYTE *)v18 + 176) ^ *((_BYTE *)v17 + 176)) & 2;
      *((_BYTE *)v17 + 176) = v19;
      v20 = v19 ^ (*((_BYTE *)v18 + 176) ^ v19) & 4;
      *((_BYTE *)v17 + 176) = v20;
      *((_BYTE *)v17 + 176) = v20 ^ (*((_BYTE *)v18 + 176) ^ v20) & 0x20;
      DXGMONITOR::_SetAttachedPhysicalMonitor(v17, (const struct MONITOR_REF_ACCESSOR *)v24);
      DXGMONITOR::_DestroyTtmDevice((char **)v18);
    }
    if ( v14 )
    {
      MONITOR_MGR::_RemoveMonitorFromList(a1, (const struct MONITOR_REF_ACCESSOR *)v26);
    }
    MONITOR_MGR::_InsertMonitorToList(a1, (const struct MONITOR_REF_ACCESSOR *)&v28);
    if ( a3 == 2 )
    {
      SimulatedMonitor = MONITOR_MGR::_AddTargetIntoPersistencyRegistry(a1, a2);
    }
    if ( *((_QWORD *)v17 + 37) )
    {
      v21 = *(_DWORD *)(*((_QWORD *)v17 + 30) + 16LL) != 0 ? 4LL : 1LL;
    }
    else
    {
      v21 = 3LL;
    }
    MONITOR_MGR::_IssueMonitorEvent((__int64)a1 + 8, *((_DWORD *)v17 + 45), 0, v21, *((_DWORD *)v17 + 70), a6, 0);
    if ( v14 )
    {
      MONITOR_MGR::_IssueMonitorEvent((__int64)a1 + 8, *(_DWORD *)(v14 + 180), 0, 2LL, *(_DWORD *)(v14 + 280), a6, 0);
      MONITOR_MGR::_DestroySimulatedMonitor(a1, (const struct MONITOR_REF_ACCESSOR *)v26);
    }
    DXGMONITOR::_CreateTtmDevice(v17, v22);
    MONITOR_REF_ACCESSOR::Release(a5);
    *(_QWORD *)a5 = v28;
    *((_QWORD *)a5 + 1) = v17;
    v29 = 0LL;
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v28);
LABEL_47:
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v24);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v26);
  return (unsigned int)SimulatedMonitor;
}
