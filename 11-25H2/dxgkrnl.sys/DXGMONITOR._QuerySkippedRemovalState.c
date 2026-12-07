/*
 * XREFs of ?_QuerySkippedRemovalState@DXGMONITOR@@QEBA_NXZ
 * Callers:
 *     ?_QuerySkippedRemovalState@MONITOR_MGR@@QEAAJIPEAE@Z
 * Callees:
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall DXGMONITOR::_QuerySkippedRemovalState(DXGMONITOR *this)
{
  __int64 v2; // rax

  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
  {
    return 0;
  }
  v2 = *((_QWORD *)this + 33);
  if ( !*(_BYTE *)(v2 + 8) )
  {
    return 0;
  }
  else
  {
    return *(_BYTE *)(v2 + 57);
  }
}
