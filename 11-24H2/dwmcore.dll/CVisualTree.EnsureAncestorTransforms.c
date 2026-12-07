/*
 * XREFs of ?EnsureAncestorTransforms@CVisualTree@@QEBAJPEBVCVisual@@@Z
 * Callers:
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 *     ?EnsureWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?GetBlurredWallpaperEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VisualWorldTransform@@@details@wil@@QEAA_NXZ
 *     ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 *     ?CalcAncestorTransforms@CVisualTree@@AEBAJPEBVCVisual@@@Z
 *     ?EnsureAncestorTransforms_Legacy@CVisualTree@@AEBAJPEBVCVisual@@@Z
 *     ?EnsureTreeData@CVisual@@QEAAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?GetTransformParent@CVisual@@QEBAPEBV1@PEBVCVisualTree@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CVisualTree::EnsureAncestorTransforms(CVisual **this, CVisual **a2)
{
  bool *v5; // r8
  int v6; // ebx
  __int64 v7; // rdx
  CVisual *TransformParent; // rax
  struct CComposition *CurrentFrameId; // rax
  __int64 v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_VisualWorldTransform>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VisualWorldTransform>::GetImpl'::`2'::impl) )
  {
    return CVisualTree::EnsureAncestorTransforms_Legacy(this, (const struct CVisual *)a2);
  }
  if ( !CVisualTree::_IsInTree((__int64)this, (__int64)a2, 0) )
  {
    v6 = -2147024809;
    v7 = 91LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visualtree.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  if ( a2 != (CVisual **)this[9] )
  {
    TransformParent = CVisual::GetTransformParent((CVisual *)a2, this, v5);
    if ( !TransformParent )
    {
      TransformParent = a2[11];
    }
    CVisual::EnsureTreeData(TransformParent, (const struct CVisualTree *)this);
    CurrentFrameId = GetCurrentFrameId();
    if ( *(_QWORD *)(v10 + 224) < (unsigned __int64)CurrentFrameId )
    {
      v6 = CVisualTree::CalcAncestorTransforms(this, (const struct CVisual *)a2);
      if ( v6 < 0 )
      {
        v7 = 107LL;
        goto LABEL_5;
      }
    }
  }
  return 0LL;
}
