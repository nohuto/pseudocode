/*
 * XREFs of ?Release@CLegacyRenderTarget@@WKI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CProjectedShadowCaster@@UEAAKXZ
 */

__int64 __fastcall CLegacyRenderTarget::Release(__int64 a1)
{
  return CProjectedShadowCaster::Release((CProjectedShadowCaster *)(a1 - 168));
}
