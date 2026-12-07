/*
 * XREFs of ?DirtyBoundsForTransformParentChild@CPreWalkVisual@@CAXPEAVCVisual@@PEBVCVisualTree@@@Z
 * Callers:
 *     ?CleanTrees@CComposition@@IEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Comp_Racy@@@details@wil@@QEAA_NXZ
 *     ?clear_region@?$vector_facade@PEAVCVisual@@V?$buffer_impl@PEAVCVisual@@$0EA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?EnsureLayoutSize@CVisual@@QEAAXXZ
 *     ?EnsureTreeData@CVisual@@QEAAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?EnsureWorldTransform@CVisual@@AEBA_NPEBVCVisualTree@@PEAVCTreeData@@@Z
 *     ?GetTransformParent@CVisual@@QEBAPEBV1@PEBVCVisualTree@@PEA_N@Z
 *     ?IsInfinite@?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?push_back@?$vector_facade@PEAVCVisual@@V?$buffer_impl@PEAVCVisual@@$0EA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEBQEAVCVisual@@@Z
 *     __security_check_cookie
 */

void __fastcall CPreWalkVisual::DirtyBoundsForTransformParentChild(CVisual **a1, CVisual **a2, bool *a3)
{
  float *v5; // rcx
  bool *v6; // r8
  CVisual *v7; // rbx
  CVisual *TransformParent; // rax
  __int64 v9; // rax
  __int64 v10; // rdi
  CVisual *v11; // rbp
  void ***v12; // rbx
  __int64 v13; // r8
  void *v14; // rbx
  bool v15; // zf
  HANDLE ProcessHeap; // rax
  CVisual *v17; // [rsp+20h] [rbp-248h] BYREF
  _BYTE *v18; // [rsp+28h] [rbp-240h] BYREF
  _BYTE *v19; // [rsp+30h] [rbp-238h]
  __int64 *v20; // [rsp+38h] [rbp-230h]
  _BYTE v21[512]; // [rsp+40h] [rbp-228h] BYREF
  __int64 v22; // [rsp+240h] [rbp-28h] BYREF

  if ( !CVisual::GetTransformParent((CVisual *)a1, a2, a3) || ((_BYTE)a1[12] & 1) != 0 )
  {
    return;
  }
  v5 = (float *)(a2 + 10);
  if ( a1 != (CVisual **)a2[9] )
  {
    v5 = (float *)a1 + 37;
  }
  if ( TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>::IsInfinite(v5) )
  {
    return;
  }
  v18 = v21;
  v19 = v21;
  v20 = &v22;
  v17 = a1[11];
  if ( v17 )
  {
    while ( 1 )
    {
      detail::vector_facade<CVisual *,detail::buffer_impl<CVisual *,64,1,detail::liberal_expansion_policy>>::push_back(
        (__int64 *)&v18,
        (__int64 *)&v17);
      v7 = v17;
      if ( v17 == a2[9] )
      {
        break;
      }
      TransformParent = CVisual::GetTransformParent(v17, a2, v6);
      if ( TransformParent )
      {
        v17 = TransformParent;
      }
      else
      {
        v17 = (CVisual *)*((_QWORD *)v7 + 11);
        if ( !v17 )
        {
          break;
        }
      }
    }
  }
  v9 = (v19 - v18) >> 3;
  if ( (int)v9 <= 0 )
  {
    goto LABEL_16;
  }
  v10 = (int)v9;
  while ( 1 )
  {
    v11 = *(CVisual **)&v18[8 * v10 - 8];
    v12 = CVisual::EnsureTreeData(v11, (const struct CVisualTree *)a2);
    CVisual::EnsureLayoutSize(v11);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Comp_Racy>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Comp_Racy>::GetImpl'::`2'::impl) )
    {
      break;
    }
    if ( CVisual::EnsureWorldTransform(v11, (const struct CVisualTree *)a2, (RTL_SRWLOCK *)v12) )
    {
      goto LABEL_15;
    }
LABEL_25:
    if ( --v10 <= 0 )
    {
      goto LABEL_16;
    }
  }
  CVisual::EnsureWorldTransform(v11, (const struct CVisualTree *)a2, (RTL_SRWLOCK *)v12);
  if ( !*((_BYTE *)v12 + 15) || v12[28] != *((void ***)v12[31][3] + 115) )
  {
    goto LABEL_25;
  }
LABEL_15:
  CVisual::PropagateFlags((__int64)a1, 1u);
LABEL_16:
  v13 = (v19 - v18) >> 3;
  if ( v13 )
  {
    detail::vector_facade<CVisual *,detail::buffer_impl<CVisual *,64,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)&v18,
      0LL,
      v13);
  }
  v14 = v18;
  v15 = v18 == v21;
  v18 = 0LL;
  if ( v15 )
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v14);
  }
}
