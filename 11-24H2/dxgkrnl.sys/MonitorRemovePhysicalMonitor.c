/*
 * XREFs of ?MonitorRemovePhysicalMonitor@@YAJPEAXIEPEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DpiPdoHandleChildConnectionChange
 *     DpiPdoRemovePdo
 *     DxgkPowerOnOffMonitor
 * Callees:
 *     ?_HandleRemovePhysicalMonitor@MONITOR_MGR@@QEAAJIEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     _anonymous_namespace_::DetermineIfNeedToChangeActivity
 */

__int64 __fastcall MonitorRemovePhysicalMonitor(
        DXGADAPTER *this,
        __int64 a2,
        char a3,
        bool *a4,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a5)
{
  __int64 v6; // rsi
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v13; // rbp
  unsigned int v14; // ebx

  v6 = (unsigned int)a2;
  v9 = WdLogNewEntry5_WdTrace(this, a2);
  *(_QWORD *)(v9 + 24) = v6;
  *(_QWORD *)(v9 + 32) = this;
  WdLogGlobalForLineNumber = 714;
  if ( !this || (_DWORD)v6 == -1 )
  {
    return 3221225485LL;
  }
  if ( a5 )
  {
    *((_DWORD *)a5 + 6) = v6;
    v10 = *(_QWORD *)((char *)this + 412);
    *((_DWORD *)a5 + 7) = 0;
    *(_QWORD *)((char *)a5 + 36) = v10;
  }
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 739;
  }
  v11 = *((_QWORD *)this + 396);
  if ( !v11 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 743;
    return 3221225485LL;
  }
  v13 = *(_QWORD *)(v11 + 112);
  if ( !v13 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 756;
    return 3221225485LL;
  }
  v14 = MONITOR_MGR::_HandleRemovePhysicalMonitor(*(MONITOR_MGR **)(v11 + 112), v6, a3, (GUID *)a5);
  MONITOR_MGR::_LogMonitorPresentEvent(v13, 2, v6, v14, 0LL);
  anonymous_namespace_::DetermineIfNeedToChangeActivity(this, v6, a4);
  return v14;
}
