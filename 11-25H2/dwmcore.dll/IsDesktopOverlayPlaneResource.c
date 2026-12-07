/*
 * XREFs of ?IsDesktopOverlayPlaneResource@@YA_NPEBVIOverlayPlaneResource@@@Z
 * Callers:
 *     ?CalcPresentMode@CConversionSwapChain@@IEAAJPEAI@Z
 *     ?CheckMultiplaneOverlaySupport@CConversionSwapChain@@UEBA_NPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@IPEA_N@Z
 *     ?DXGIPlaneFromDwmPlane@@YA?AU_DXGI_PRESENT_MULTIPLANE_OVERLAY@@_NAEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@@Z
 *     ?PresentDFlip@CLegacyStereoSwapChain@@UEAAJII_NIPEAVIOverlayPlaneResource@@W4DXGI_COLOR_SPACE_TYPE@@W4DXGI_HDR_METADATA_TYPE@@PEBXAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@5@Z
 *     ?PresentDFlip@CLegacySwapChain@@UEAAJII_NIPEAVIOverlayPlaneResource@@W4DXGI_COLOR_SPACE_TYPE@@W4DXGI_HDR_METADATA_TYPE@@PEBXAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@5@Z
 *     ?PresentMPO@CConversionSwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 *     ?PresentMPO@CDDisplaySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 *     ?PresentMPO@COverlayContext@@IEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@PEAIPEA_N@Z
 *     ?SetPerPresentDisplayScanoutOptions@CDDisplaySwapChain@@IEAAJPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@IPEAUIDisplayScanout@Core@Display@Devices@Windows@@_NW4DXGI_HDR_METADATA_TYPE@@PEBX@Z
 * Callees:
 *     ?GetSurfaceLuid@CSwapChainBuffer@@UEBA?AU_LUID@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall IsDesktopOverlayPlaneResource(const struct IOverlayPlaneResource *a1)
{
  char v1; // bl
  __int64 (__fastcall *v2)(const struct IOverlayPlaneResource *, __int64 *); // rax
  __int64 SurfaceLuid; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( !a1 )
  {
    return 1;
  }
  v2 = *(__int64 (__fastcall **)(const struct IOverlayPlaneResource *, __int64 *))(*(_QWORD *)a1 + 24LL);
  if ( (char *)v2 == (char *)CSwapChainBuffer::GetSurfaceLuid )
  {
    SurfaceLuid = (__int64)CSwapChainBuffer::GetSurfaceLuid(a1, &v5);
  }
  else
  {
    SurfaceLuid = v2(a1, &v5);
  }
  if ( !*(_DWORD *)SurfaceLuid && !*(_DWORD *)(SurfaceLuid + 4) )
  {
    return 1;
  }
  return v1;
}
