/*
 * XREFs of Feature_3355956539__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?CapturePresentMultiPlaneOverlayArgs3@@YAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAU1@PEAPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY3@@PEAPEAU2@PEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3@@PEAPEAPEAUtagRECT@@PEAPEAI6PEAPEAEPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION@@@Z
 *     ?IsMSRC110351_Enabled@@YAHXZ
 *     DxgkPresentMultiPlaneOverlay3
 * Callees:
 *     Feature_3355956539__private_IsEnabledFallback
 */

__int64 Feature_3355956539__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3355956539__private_featureState & 0x10) != 0 )
  {
    return Feature_3355956539__private_featureState & 1;
  }
  else
  {
    return Feature_3355956539__private_IsEnabledFallback((unsigned int)Feature_3355956539__private_featureState, 3);
  }
}
