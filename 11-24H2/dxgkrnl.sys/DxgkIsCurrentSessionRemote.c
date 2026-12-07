/*
 * XREFs of DxgkIsCurrentSessionRemote
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?MonitorEnableDisableMonitor@@YAJPEAXKPEAKEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkReportMonitorPowerOff
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 */

bool DxgkIsCurrentSessionRemote()
{
  DXGPROCESS *Current; // rax
  char v1; // bl

  Current = DXGPROCESS::GetCurrent();
  v1 = 0;
  if ( Current )
  {
    return DXGPROCESS::IsRemoteConnection(Current);
  }
  return v1;
}
