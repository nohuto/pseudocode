/*
 * XREFs of ?GetBlurCacheRealizationKey@CBackdropVisualImage@@QEBA_NAEBVRenderTargetInfo@@PEAPEBX@Z
 * Callers:
 *     ?ExecuteBlur@CRenderingTechnique@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@AEBUD2D_VECTOR_2F@@PEBUD2D_SIZE_F@@PEAU3@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NXZ
 *     ?FindCompatibleCachedTarget@CCachedVisualImage@@IEBAPEAVCCachedTarget@1@AEBVRenderTargetInfo@@@Z
 *     ?FindExistingCachedTarget@CCachedVisualImage@@IEBAPEAVCCachedTarget@1@AEBVRenderTargetInfo@@W4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?GetDefaultColorSpaceForFormat@@YA?AW4DXGI_COLOR_SPACE_TYPE@@W4DXGI_FORMAT@@@Z
 *     ?IsHDR@RenderTargetInfo@@QEBA_NXZ
 *     ?IsValid@CBackdropVisualImage@@QEBA_NXZ
 *     ?IsValid@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 */

char __fastcall CBackdropVisualImage::GetBlurCacheRealizationKey(
        CBackdropVisualImage *this,
        const struct RenderTargetInfo *a2,
        CCachedVisualImage::CCachedTarget **a3)
{
  CCachedVisualImage::CCachedTarget *CompatibleCachedTarget; // rax
  bool IsHDR; // al
  enum DXGI_COLOR_SPACE_TYPE DefaultColorSpaceForFormat; // eax
  CCachedVisualImage::CCachedTarget *v9; // rbx

  if ( !CBackdropVisualImage::IsValid(this) )
  {
    return 0;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl) )
  {
    CompatibleCachedTarget = CCachedVisualImage::FindCompatibleCachedTarget(this, a2);
  }
  else
  {
    IsHDR = RenderTargetInfo::IsHDR(a2);
    DefaultColorSpaceForFormat = (unsigned int)GetDefaultColorSpaceForFormat((enum DXGI_FORMAT)(IsHDR
                                                                                              ? DXGI_FORMAT_R16G16B16A16_FLOAT
                                                                                              : DXGI_FORMAT_B8G8R8A8_UNORM));
    CompatibleCachedTarget = CCachedVisualImage::FindExistingCachedTarget(this, a2, DefaultColorSpaceForFormat);
  }
  v9 = CompatibleCachedTarget;
  if ( !CompatibleCachedTarget
    || !CCachedVisualImage::CCachedTarget::IsValid(CompatibleCachedTarget)
    || *((_BYTE *)v9 + 56) )
  {
    return 0;
  }
  *a3 = v9;
  return 1;
}
