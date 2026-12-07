/*
 * XREFs of ?Release@COffScreenRenderTarget@@WGA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CProjectedShadowCaster@@UEAAKXZ
 */

__int64 __fastcall COffScreenRenderTarget::Release(__int64 a1)
{
  return CProjectedShadowCaster::Release((CProjectedShadowCaster *)(a1 - 96));
}
