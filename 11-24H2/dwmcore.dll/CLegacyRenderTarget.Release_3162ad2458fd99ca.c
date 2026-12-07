/*
 * XREFs of ?Release@CLegacyRenderTarget@@WKI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAtlasedRectsMesh@@UEAAKXZ
 */

__int64 __fastcall CLegacyRenderTarget::Release(__int64 a1)
{
  return CAtlasedRectsMesh::Release((CAtlasedRectsMesh *)(a1 - 168));
}
