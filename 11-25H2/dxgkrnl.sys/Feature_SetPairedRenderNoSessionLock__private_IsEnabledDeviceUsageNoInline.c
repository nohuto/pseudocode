/*
 * XREFs of Feature_SetPairedRenderNoSessionLock__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?GetPairedRenderAdapterInRemoteSession@DXGSESSIONMGR@@QEAA?AU_LUID@@K@Z
 *     ?SetPairedRenderAdapterInRemoteSession@DXGSESSIONMGR@@QEAAXKPEAVDXGADAPTER@@@Z
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     Feature_SetPairedRenderNoSessionLock__private_IsEnabledFallback
 */

__int64 Feature_SetPairedRenderNoSessionLock__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SetPairedRenderNoSessionLock__private_featureState & 0x10) != 0 )
  {
    return Feature_SetPairedRenderNoSessionLock__private_featureState & 1;
  }
  else
  {
    return Feature_SetPairedRenderNoSessionLock__private_IsEnabledFallback(
             (unsigned int)Feature_SetPairedRenderNoSessionLock__private_featureState,
             3);
  }
}
