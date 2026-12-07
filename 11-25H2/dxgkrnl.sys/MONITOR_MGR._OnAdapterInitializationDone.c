/*
 * XREFs of ?_OnAdapterInitializationDone@MONITOR_MGR@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?MonitorInitializeAdapterDone@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?_CreateBootPersistentMonitors@MONITOR_MGR@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DmmGetEmergentSimulatedTarget@@YAJQEAXPEAI@Z
 */

__int64 __fastcall MONITOR_MGR::_OnAdapterInitializationDone(
        MONITOR_MGR *this,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2)
{
  __int64 v4; // rax
  int EmergentSimulatedTarget; // eax
  int v6; // ecx
  __int64 result; // rax

  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2) + 24) = this;
  v4 = *((_QWORD *)this + 3);
  WdLogGlobalForLineNumber = 765;
  EmergentSimulatedTarget = DmmGetEmergentSimulatedTarget(*(DXGADAPTER **)(v4 + 16), (unsigned int *)this + 22);
  v6 = *((_DWORD *)this + 22);
  if ( EmergentSimulatedTarget < 0 )
  {
    if ( v6 != -1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 779;
    }
  }
  else if ( v6 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 775;
  }
  MONITOR_MGR::_CreateBootPersistentMonitors(this, a2);
  result = 0LL;
  *((_BYTE *)this + 21) = 1;
  return result;
}
