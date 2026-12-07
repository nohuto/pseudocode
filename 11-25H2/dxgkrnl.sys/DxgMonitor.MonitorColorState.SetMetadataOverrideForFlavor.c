/*
 * XREFs of ?SetMetadataOverrideForFlavor@MonitorColorState@DxgMonitor@@AEAAXW4_DISPLAYCONFIG_HDR_FLAVOR@@@Z
 * Callers:
 *     ?_ReevaluateColorAndLuminanceSources@MonitorColorState@DxgMonitor@@AEAA_NXZ
 * Callees:
 *     <none>
 */

void __fastcall DxgMonitor::MonitorColorState::SetMetadataOverrideForFlavor(__int64 a1, int a2)
{
  if ( a2 == 2 )
  {
    *(_DWORD *)(a1 + 520) = 0;
    *(_BYTE *)(a1 + 528) = 1;
    *(_DWORD *)(a1 + 500) = 964069926;
    *(_DWORD *)(a1 + 504) = -1686232824;
    *(_DWORD *)(a1 + 508) = 138811898;
    *(_DWORD *)(a1 + 512) = 1076903406;
    *(_DWORD *)(a1 + 516) = 1000;
    *(_DWORD *)(a1 + 524) = 61473790;
  }
  else
  {
    *(_BYTE *)(a1 + 528) = 0;
  }
}
