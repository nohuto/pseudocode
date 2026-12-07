/*
 * XREFs of ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 * Callers:
 *     ?DrtTestUpdateRegistryForNewOverride@@YAJU_LUID@@IH@Z
 *     ?DxgkCddDisable@@YAJIII@Z
 *     ?DxgkCddGetDisplayModeList@@YAJQEAXPEAU_D3DKMT_GETDISPLAYMODELIST@@@Z
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkpAdapterCheckStereoMode@@YAJU_LUID@@IPEAE1@Z
 *     ?DxgkPrepareModeListCache@@YAJU_LUID@@I@Z
 *     ?DxgkReleaseVidPnSourceOwnerAndRestartCdds@@YAXPEAVDXGDEVICE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?HdrPowerPolicyChangeCallout@DXGGLOBAL@@QEAAXXZ
 *     DxgkGetAdapterDeviceDesc
 *     DxgkGetSharedPrimaryHandle
 *     DxgkRedrawCursorForPostCompositon
 *     DxgkUpdateDpiInfoForNewOverride
 * Callees:
 *     DxgkAcquireSessionModeChangeLock
 */

__int64 __fastcall DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock(DXGSESSIONMODECHANGELOCK *this, char a2)
{
  __int64 result; // rax

  result = DxgkAcquireSessionModeChangeLock(a2);
  *(_BYTE *)this = (int)result >= 0;
  return result;
}
