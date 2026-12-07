/*
 * XREFs of ?Release@CRemoteRenderTarget@@WLA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CProjectedShadowCaster@@UEAAKXZ
 */

__int64 __fastcall CRemoteRenderTarget::Release(__int64 a1)
{
  return CProjectedShadowCaster::Release((CProjectedShadowCaster *)(a1 - 176));
}
