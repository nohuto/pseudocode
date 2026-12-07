/*
 * XREFs of ??1?$NT_OBJECT_REFERENCE@PEAUDXGSWAPCHAIN_CONTAINER@@@@QEAA@XZ
 * Callers:
 *     ?CheckOwnership@DXGDISPLAYMANAGEROBJECT@@SAJU_LUID@@IPEAX@Z
 *     ?GetClientSurfacePhysicalAddress@DXGSWAPCHAIN@@QEAAJPEAT_LARGE_INTEGER@@@Z
 *     DxgkAddSurfaceToSwapChain
 *     DxgkDispMgrOperation
 *     DxgkDispMgrReferenceObjectByHandle
 *     DxgkDispMgrSourceOperation
 *     DxgkDispMgrTargetOperation
 *     DxgkGetSwapChainSurfacePhysicalAddress
 *     DxgkRemoveSurfaceFromSwapChain
 *     DxgkUnOrderedPresentSwapChain
 * Callees:
 *     <none>
 */

LONG_PTR __fastcall NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(
        void **a1)
{
  void *v2; // rcx
  LONG_PTR result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = ObfDereferenceObjectWithTag(v2, 'KgxD');
    *a1 = 0LL;
  }
  return result;
}
