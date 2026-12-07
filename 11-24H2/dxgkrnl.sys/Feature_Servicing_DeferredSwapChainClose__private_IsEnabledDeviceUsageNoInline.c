/*
 * XREFs of Feature_Servicing_DeferredSwapChainClose__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?AsyncCloseNtHandle@DXGSWAPCHAIN@@CAXPEAX@Z
 *     ?DestroySurfacesResourcesLocal@DXGSWAPCHAIN@@AEAAXW4SWAPCHAIN_CLIENT_TYPE@1@PEAUSWAPCHAIN_SURF_INFO@1@@Z
 *     ?ReleaseBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_RELEASESWAPCHAIN@@PEAXDH@Z
 *     DxgkCreateSwapChain
 * Callees:
 *     Feature_Servicing_DeferredSwapChainClose__private_IsEnabledFallback
 */

__int64 Feature_Servicing_DeferredSwapChainClose__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_DeferredSwapChainClose__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_DeferredSwapChainClose__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_DeferredSwapChainClose__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_DeferredSwapChainClose__private_featureState,
             3);
  }
}
