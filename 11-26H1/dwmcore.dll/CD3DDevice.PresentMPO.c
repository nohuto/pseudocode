/*
 * XREFs of ?PresentMPO@CD3DDevice@@QEAAJPEAUIDXGISwapChainDWM1@@IIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBU_DXGI_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callers:
 *     ?PresentDFlip@CLegacySwapChain@@UEAAJII_NIPEAVIOverlayPlaneResource@@W4DXGI_COLOR_SPACE_TYPE@@W4DXGI_HDR_METADATA_TYPE@@PEBXAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@5@Z
 *     ?PresentMPO@CLegacySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveCheckForLeakedDWMSwapChain@@@details@wil@@QEAA_NXZ
 *     ?CheckForLeakedDWMSwapChain@CD3DDevice@@CAXPEAUIDXGISwapChainDWM1@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD3DDevice::PresentMPO(CD3DDevice *this, struct IDXGISwapChainDWM1 *a2)
{
  int v4; // ebx
  __int64 v5; // rax

  if ( *((_DWORD *)this + 281) )
  {
    v4 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008D, 0x3D9u, 0LL);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 28) + 112LL))(*((_QWORD *)this + 28));
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x3E1u, 0LL);
    }
    else
    {
      v5 = 0LL;
      if ( g_pComposition )
      {
        v5 = *((_QWORD *)g_pComposition + 115);
      }
      *((_QWORD *)this + 219) = v5;
      *((_BYTE *)this + 1772) = 0;
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveCheckForLeakedDWMSwapChain>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RemoveCheckForLeakedDWMSwapChain>::GetImpl'::`2'::impl)
        && v4 == 142213121 )
      {
        CD3DDevice::CheckForLeakedDWMSwapChain(a2);
      }
    }
  }
  return CD3DDevice::TranslateDXGIorD3DErrorInContext((__int64)this, v4, 1);
}
