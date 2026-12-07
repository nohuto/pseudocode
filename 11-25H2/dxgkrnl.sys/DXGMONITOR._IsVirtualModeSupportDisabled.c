/*
 * XREFs of ?_IsVirtualModeSupportDisabled@DXGMONITOR@@QEBA_NXZ
 * Callers:
 *     ?_FindAnchorAdaptersCallback@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDXGADAPTER@@PEAX@Z
 *     ?_ProcessVidPnPath@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJPEAVDXGADAPTER@@PEAVDMMVIDPNPRESENTPATH@@_N2@Z
 *     ?_ValidateMonitorOrientation@DXGMONITOR@@AEAAEK@Z
 *     ?DmmGetTargetIdFromCcdMonitorId@@YAJQEAXPEBU_UNICODE_STRING@@IPEAIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@3PEAE44@Z
 *     ?MonitorDisableMonitorVirtualModeSupport@@YAJPEAXIEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     _lambda_eeea5582e93711493668b9eafd12873f_::operator()
 *     DxgkQueryMonitorTypeLockHeld
 * Callees:
 *     <none>
 */

char __fastcall DXGMONITOR::_IsVirtualModeSupportDisabled(DXGMONITOR *this)
{
  char v1; // dl

  v1 = 0;
  if ( *(_DWORD *)(*((_QWORD *)this + 30) + 16LL) || (*((_BYTE *)this + 176) & 0x40) != 0 )
  {
    return 1;
  }
  return v1;
}
