/*
 * XREFs of ??_GDXGSWAPCHAIN@@QEAAPEAXI@Z
 * Callers:
 *     ?SwapChainObDeleteProcedure@@YAXPEAX@Z
 *     DxgkCreateSwapChain
 * Callees:
 *     ??1DXGSWAPCHAIN@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

DXGSWAPCHAIN *__fastcall DXGSWAPCHAIN::`scalar deleting destructor'(DXGSWAPCHAIN *this)
{
  DXGSWAPCHAIN::~DXGSWAPCHAIN(this);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  return this;
}
