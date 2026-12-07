/*
 * XREFs of ?CreateIndirectSwapchainRenderTargetProxy@CCompositor@@QEAAJPEAPEAVCIndirectSwapchainRenderTargetProxy@@@Z
 * Callers:
 *     ?RegisterIndirectSwapChainRenderTarget@CTopLevelWindow@@QEAAJPEAX_NU_LUID@@@Z
 * Callees:
 *     ??$CreateProxy@VCIndirectSwapchainRenderTargetProxy@@@CCompositor@@IEAAJPEAPEAVCIndirectSwapchainRenderTargetProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateIndirectSwapchainRenderTargetProxy(__int64 this, CBaseObject **a2)
{
  return CCompositor::CreateProxy<CIndirectSwapchainRenderTargetProxy>(this, a2);
}
