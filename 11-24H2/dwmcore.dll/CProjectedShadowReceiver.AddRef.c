/*
 * XREFs of ?AddRef@CProjectedShadowReceiver@@UEAAKXZ
 * Callers:
 *     ?AddRef@CCompositionSurfaceBitmap@@WFA@EAAKXZ
 *     ?AddRef@CCompressedSourceBitmap@@WHI@EAAKXZ
 *     ?AddRef@CConversionSwapChain@@WCAA@EAAKXZ
 *     ?AddRef@CD3DDevice@@WBA@EAAKXZ
 *     ?AddRef@CDDisplaySwapChain@@WBI@EAAKXZ
 *     ?AddRef@CDDisplaySwapChain@@WCA@EAAKXZ
 *     ?AddRef@CDeviceTextureTarget@@WBAI@EAAKXZ
 *     ?AddRef@CDeviceTextureTarget@@WEI@EAAKXZ
 *     ?AddRef@CDeviceTextureTarget@@WGA@EAAKXZ
 *     ?AddRef@CDeviceTextureTarget@@WPA@EAAKXZ
 *     ?AddRef@CDeviceTextureTarget@@WPI@EAAKXZ
 *     ?AddRef@CDxHandleAdvancedDirectFlipBitmapRealization@@WBFA@EAAKXZ
 *     ?AddRef@CDxHandleBitmapRealization@@WBEI@EAAKXZ
 *     ?AddRef@CDxHandleBitmapRealization@@WBFI@EAAKXZ
 *     ?AddRef@CGDIBitmapRealization@@WBJA@EAAKXZ
 *     ?AddRef@CGDISectionBitmapRealization@@WBII@EAAKXZ
 *     ?AddRef@CGdiSpriteBitmap@@WGI@EAAKXZ
 *     ?AddRef@CGenericInk@@WJA@EAAKXZ
 *     ?AddRef@CHolographicInteropTarget@@WKA@EAAKXZ
 *     ?AddRef@CHolographicInteropTarget@@WLA@EAAKXZ
 *     ?AddRef@CIndirectSwapchainRenderTarget@@WKII@EAAKXZ
 *     ?AddRef@CLegacyRenderTarget@@WKI@EAAKXZ
 *     ?AddRef@CLegacyStereoSwapChain@@WBAA@EAAKXZ
 *     ?AddRef@CStereoRenderTargetBitmap@@WII@EAAKXZ
 *     ?AddRef@CSystemMemoryBitmap@@WIA@EAAKXZ
 *     ?AddRef@CWICBitmapRealization@@WFI@EAAKXZ
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 */

__int64 __fastcall CProjectedShadowReceiver::AddRef(CProjectedShadowReceiver *this)
{
  signed __int32 v1; // ebx
  char v2; // cc
  unsigned __int32 v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 1u);
  v2 = (v1 + 1 < 0) ^ __OFADD__(1, v1) | (v1 == -1);
  v3 = v1 + 1;
  if ( v2 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      24LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
  }
  return v3;
}
