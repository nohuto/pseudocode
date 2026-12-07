/*
 * XREFs of ?_IsMonitorDisabled@DXGMONITOR@@QEBA_NXZ
 * Callers:
 *     ?_EnableDisableMonitor@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 *     ?MonitorIsConnectedMonitorDisabled@@YAJPEAUHDXGMONITOR__@@PEAE@Z
 * Callees:
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall DXGMONITOR::_IsMonitorDisabled(DXGMONITOR *this)
{
  char v1; // al
  int IsEnabledDeviceUsageNoInline; // eax
  char v4; // cl

  v1 = *((_BYTE *)this + 176);
  if ( (v1 & 0x20) != 0 )
  {
    return 1;
  }
  if ( (v1 & 6) == 6 )
  {
    return 1;
  }
  IsEnabledDeviceUsageNoInline = Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline();
  v4 = 0;
  if ( !IsEnabledDeviceUsageNoInline )
  {
    if ( *(_BYTE *)(*((_QWORD *)this + 33) + 56LL) )
    {
      return 1;
    }
  }
  return v4;
}
