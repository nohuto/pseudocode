/*
 * XREFs of ?Release@CIndirectSwapchainRenderTarget@@WJEA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CProjectedShadowCaster@@UEAAKXZ
 */

__int64 __fastcall CIndirectSwapchainRenderTarget::Release(__int64 a1)
{
  return CProjectedShadowCaster::Release((CProjectedShadowCaster *)(a1 - 2368));
}
