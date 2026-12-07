/*
 * XREFs of Feature_DisplaySourcePreferred__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?CheckAndUpdateMultiPlaneOverlayFromInternalState@@YA_NIIPEAVCIFlipPresentHistoryTokenData@@_NPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAUtagRECT@@@Z
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 *     ?UpdateDisplayStateForFullWDDMDevice@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVDXGALLOCATIONREFERENCE@@PEAW4_D3DDDIFORMAT@@HI@Z
 * Callees:
 *     Feature_DisplaySourcePreferred__private_IsEnabledFallback
 */

__int64 Feature_DisplaySourcePreferred__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DisplaySourcePreferred__private_featureState & 0x10) != 0 )
  {
    return Feature_DisplaySourcePreferred__private_featureState & 1;
  }
  else
  {
    return Feature_DisplaySourcePreferred__private_IsEnabledFallback(
             (unsigned int)Feature_DisplaySourcePreferred__private_featureState,
             3);
  }
}
