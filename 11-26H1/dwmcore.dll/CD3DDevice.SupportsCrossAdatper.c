/*
 * XREFs of ?SupportsCrossAdatper@CD3DDevice@@QEBA_NXZ
 * Callers:
 *     ?CanTextureFromCrossAdapter@CD3DDevice@@QEBA_NXZ
 *     ?CreateCrossAdapterTexture@CD3DDevice@@QEAAJAEBVDWM_TEXTURE2D_DESC@@PEAPEAUID3D11Texture2D@@@Z
 *     ?EnsureCrossAdapterFence@CD3DDevice@@AEAAJXZ
 *     ?GetD2DBitmap@CSwapChainRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 *     ?GetDeviceTexture@CSwapChainRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DWM_ParaVCrossAdapter@@@details@wil@@QEAA_NXZ
 */

char __fastcall CD3DDevice::SupportsCrossAdatper(CD3DDevice *this)
{
  char IsEnabled; // al
  int v3; // r8d
  char v4; // dl

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWM_ParaVCrossAdapter>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DWM_ParaVCrossAdapter>::GetImpl'::`2'::impl);
  v3 = *((_DWORD *)this + 157);
  v4 = 0;
  if ( !IsEnabled )
  {
    return v3 >= 2000;
  }
  if ( v3 >= 2000 )
  {
    return *((_BYTE *)this + 1769) == 0;
  }
  return v4;
}
