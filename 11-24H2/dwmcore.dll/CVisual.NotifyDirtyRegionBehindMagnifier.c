/*
 * XREFs of ?NotifyDirtyRegionBehindMagnifier@CVisual@@QEBA_NPEBVCVisualTree@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?ProcessPostSubgraphBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?NotifyDirtyRegionBehind@CBackdropVisualImage@@QEAA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 */

char __fastcall CVisual::NotifyDirtyRegionBehindMagnifier(CVisual *a1, const struct CVisualTree *a2, __int64 a3)
{
  char v4; // bl
  __int64 **TreeData; // rdi
  const __m128i **v6; // r9
  const __m128i **v7; // r10
  __int64 v8; // r9

  v4 = 0;
  TreeData = CVisual::FindTreeData(a1, a2);
  if ( TreeData )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl);
    v6 = (const __m128i **)TreeData[18];
    v7 = (const __m128i **)TreeData[19];
    while ( v6 != v7 )
    {
      v4 |= CBackdropVisualImage::NotifyDirtyRegionBehind(*v6, a3);
      v6 = (const __m128i **)(v8 + 8);
    }
  }
  return v4;
}
