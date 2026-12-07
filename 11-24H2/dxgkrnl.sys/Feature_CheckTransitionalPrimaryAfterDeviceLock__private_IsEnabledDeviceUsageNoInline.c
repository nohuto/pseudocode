/*
 * XREFs of Feature_CheckTransitionalPrimaryAfterDeviceLock__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     Feature_CheckTransitionalPrimaryAfterDeviceLock__private_IsEnabledFallback
 */

__int64 Feature_CheckTransitionalPrimaryAfterDeviceLock__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CheckTransitionalPrimaryAfterDeviceLock__private_featureState & 0x10) != 0 )
  {
    return Feature_CheckTransitionalPrimaryAfterDeviceLock__private_featureState & 1;
  }
  else
  {
    return Feature_CheckTransitionalPrimaryAfterDeviceLock__private_IsEnabledFallback(
             (unsigned int)Feature_CheckTransitionalPrimaryAfterDeviceLock__private_featureState,
             3);
  }
}
