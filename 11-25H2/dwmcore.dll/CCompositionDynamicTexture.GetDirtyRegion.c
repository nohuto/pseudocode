/*
 * XREFs of ?GetDirtyRegion@CCompositionDynamicTexture@@UEBA_NAEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DCompChromiumK2@@@details@wil@@QEAA_NXZ
 *     ?Copy@CRectanglesShape@@QEAAXAEBV1@@Z
 */

char __fastcall CCompositionDynamicTexture::GetDirtyRegion(
        CCompositionDynamicTexture *this,
        const struct D2D_SIZE_F *a2,
        CRectanglesShape **a3)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DCompChromiumK2>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DCompChromiumK2>::GetImpl'::`2'::impl,
         (__int64)a2,
         (__int64)a3)
    && *((_BYTE *)this + 72) )
  {
    return 0;
  }
  CRectanglesShape::Copy(a3, (CCompositionDynamicTexture *)((char *)this + 8));
  return 1;
}
