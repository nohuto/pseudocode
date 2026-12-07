/*
 * XREFs of ?GetBackBuffer@CLegacySwapChain@@UEBAPEAVIDeviceTarget@@XZ
 * Callers:
 *     ?CheckDirectFlipSupport@CLegacySwapChain@@UEBA_NPEAVIOverlayPlaneResource@@W4DXGI_COLOR_SPACE_TYPE@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?DirectFlipRectRequiresPanelFitter@COverlaySwapChain@@IEBA_NAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Render@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     <none>
 */

struct IDeviceTarget *__fastcall CLegacySwapChain::GetBackBuffer(CLegacySwapChain *this)
{
  return (struct IDeviceTarget *)((*((_QWORD *)this + 34) + 16LL) & -(__int64)(*((_QWORD *)this + 34) != 0LL));
}
