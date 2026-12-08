/*
 * XREFs of ?NotifyDirtyRegionBehindMagnifier@CVisual@@QEBA_NPEBVCVisualTree@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?ProcessPostSubgraphBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?NotifyDirtyRegionBehind@CBackdropVisualImage@@QEAA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 */

char __fastcall CVisual::NotifyDirtyRegionBehindMagnifier(CVisual *a1, const struct CVisualTree *a2)
{
  char v2; // bl
  __int64 **TreeData; // rdi
  const __m128i **v4; // r9
  const __m128i **v5; // r10
  __int64 v6; // r9

  v2 = 0;
  TreeData = CVisual::FindTreeData(a1, a2);
  if ( TreeData )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl);
    v4 = (const __m128i **)TreeData[18];
    v5 = (const __m128i **)TreeData[19];
    while ( v4 != v5 )
    {
      v2 |= CBackdropVisualImage::NotifyDirtyRegionBehind(*v4);
      v4 = (const __m128i **)(v6 + 8);
    }
  }
  return v2;
}
