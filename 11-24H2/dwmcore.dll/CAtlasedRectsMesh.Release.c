/*
 * XREFs of ?Release@CAtlasedRectsMesh@@UEAAKXZ
 * Callers:
 *     ?Release@CDDisplayRenderTarget@@WFI@EAAKXZ
 *     ?Release@CGdiSpriteBitmap@@WHI@EAAKXZ
 *     ?Release@CGenericInk@@WJA@EAAKXZ
 *     ?Release@CIndirectSwapchainRenderTarget@@WKII@EAAKXZ
 *     ?Release@CInteraction@@WEI@EAAKXZ
 *     ?Release@CLegacyRenderTarget@@WKA@EAAKXZ
 *     ?Release@CLegacyRenderTarget@@WKI@EAAKXZ
 *     ?Release@CMaskBrush@@WGI@EAAKXZ
 *     ?Release@COffScreenRenderTarget@@WFA@EAAKXZ
 *     ?Release@COffScreenRenderTarget@@WGA@EAAKXZ
 *     ?Release@CRemoteRenderTarget@@WLA@EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CAtlasedRectsMesh::Release(CAtlasedRectsMesh *this)
{
  return CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(this);
}
