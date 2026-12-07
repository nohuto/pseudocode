/*
 * XREFs of ?UpdatePixelFormatInfo@COffScreenRenderTarget@@IEAAJW4DXGI_FORMAT@@@Z
 * Callers:
 *     ?EnsureRenderTargets@COffScreenRenderTarget@@MEAAJXZ
 *     ?EnsureResources@CCaptureRenderTarget@@IEAAJPEAVCD3DDevice@@@Z
 *     ?ProcessCreate@CIndirectSwapchainRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INDIRECTSWAPCHAINRENDERTARGET_CREATE@@@Z
 *     ?ProcessCreate@CMagnifierRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_MAGNIFIERRENDERTARGET_CREATE@@@Z
 *     ?ProcessUpdate@CMagnifierRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_MAGNIFIERRENDERTARGET@@@Z
 * Callees:
 *     ?GetDefaultDXGIColorSpaceForFormat@@YA?AW4DXGI_COLOR_SPACE_TYPE@@W4DXGI_FORMAT@@@Z
 *     ?HasAlphaChannel@@YAHW4DXGI_FORMAT@@@Z
 *     ?IsValidPixelFormat@@YAHW4DXGI_FORMAT@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall COffScreenRenderTarget::UpdatePixelFormatInfo(COffScreenRenderTarget *this, int a2)
{
  int v2; // edx
  __int64 v3; // r8
  int v4; // eax
  __int64 v5; // r8
  enum DXGI_FORMAT v6; // edx
  int DefaultDXGIColorSpaceForFormat; // eax
  __int64 v8; // r8
  unsigned int v9; // ebx

  if ( IsValidPixelFormat(a2) )
  {
    *(_DWORD *)(v3 + 128) = v2;
    v4 = HasAlphaChannel(v2);
    *(_DWORD *)(v5 + 132) = v4 != 0 ? 1 : 3;
    DefaultDXGIColorSpaceForFormat = GetDefaultDXGIColorSpaceForFormat(v6);
    *(_DWORD *)(v8 + 136) = DefaultDXGIColorSpaceForFormat;
    return 0;
  }
  else
  {
    v9 = -2003292288;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F80, 0x110u, 0LL);
  }
  return v9;
}
