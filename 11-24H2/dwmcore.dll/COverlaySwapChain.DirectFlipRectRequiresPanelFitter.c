/*
 * XREFs of ?DirectFlipRectRequiresPanelFitter@COverlaySwapChain@@IEBA_NAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?PresentDFlip@CLegacySwapChain@@UEAAJII_NIPEAVIOverlayPlaneResource@@W4DXGI_COLOR_SPACE_TYPE@@W4DXGI_HDR_METADATA_TYPE@@PEBXAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@5@Z
 * Callees:
 *     ?GetBackBuffer@CLegacySwapChain@@UEBAPEAVIDeviceTarget@@XZ
 *     ?GetSize@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EBA?AUD2D_SIZE_U@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall COverlaySwapChain::DirectFlipRectRequiresPanelFitter(__int64 a1, _DWORD *a2)
{
  CLegacySwapChain *v2; // rcx
  __int64 (*v4)(void); // rax
  struct IDeviceTarget *BackBuffer; // rax
  __int64 v6; // rcx
  struct D2D_SIZE_U (__fastcall *v7)(__int64, int *); // rax
  int v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+34h] [rbp+Ch]

  v2 = (CLegacySwapChain *)(a1 + 24);
  v4 = *(__int64 (**)(void))(*(_QWORD *)v2 + 104LL);
  if ( (char *)v4 == (char *)CLegacySwapChain::GetBackBuffer )
  {
    BackBuffer = CLegacySwapChain::GetBackBuffer(v2);
  }
  else
  {
    BackBuffer = (struct IDeviceTarget *)v4();
  }
  v6 = (__int64)BackBuffer;
  v7 = *(struct D2D_SIZE_U (__fastcall **)(__int64, int *))(*(_QWORD *)BackBuffer + 88LL);
  if ( v7 == IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize )
  {
    IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize(v6, &v9);
  }
  else
  {
    v7(v6, &v9);
  }
  return *a2 || a2[1] || a2[2] - *a2 != v9 || a2[3] - a2[1] != v10;
}
