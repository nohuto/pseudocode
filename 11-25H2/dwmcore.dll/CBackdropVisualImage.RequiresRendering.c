/*
 * XREFs of ?RequiresRendering@CBackdropVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 * Callers:
 *     ?HasValidRenderingRealization@CBackdropVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?UpdateCVIRenderTargets@CDesktopTree@@QEBAXAEBVRenderTargetInfo@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?ValidateBVIEffectInputForRender@CDrawingContext@@QEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NXZ
 *     ?FindCompatibleCachedTarget@CCachedVisualImage@@IEBAPEAVCCachedTarget@1@AEBVRenderTargetInfo@@@Z
 *     ?FindExistingCachedTarget@CCachedVisualImage@@IEBAPEAVCCachedTarget@1@AEBVRenderTargetInfo@@W4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?IsValid@CBackdropVisualImage@@QEBA_NXZ
 *     ?IsValid@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 */

bool __fastcall CBackdropVisualImage::RequiresRendering(CBackdropVisualImage *this, const struct RenderTargetInfo *a2)
{
  bool result; // al
  CCachedVisualImage::CCachedTarget *v5; // rax
  CCachedVisualImage::CCachedTarget *v6; // rbx

  result = 0;
  if ( CBackdropVisualImage::IsValid(this) )
  {
    v5 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl)
       ? CCachedVisualImage::FindCompatibleCachedTarget(this, a2)
       : CCachedVisualImage::FindExistingCachedTarget(this, a2, (enum DXGI_COLOR_SPACE_TYPE)(*((float *)a2 + 4) != 0.0));
    v6 = v5;
    if ( !v5 || !CCachedVisualImage::CCachedTarget::IsValid(v5) || *((_BYTE *)v6 + 56) )
    {
      return 1;
    }
  }
  return result;
}
