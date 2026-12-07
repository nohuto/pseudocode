/*
 * XREFs of ?DirtyBoundsForTransformParentChild@CPreWalkVisual@@CAXPEAVCVisual@@PEBVCVisualTree@@@Z
 * Callers:
 *     ?CleanTrees@CComposition@@IEAAJXZ
 * Callees:
 *     ??1?$vector_facade@PEAVCVisual@@V?$buffer_impl@PEAVCVisual@@$0EA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?CalcWorldTransformFromResolvedParent@CVisual@@AEBAXPEBVCVisualTree@@PEAVCTreeData@@@Z
 *     ?EnsureLayoutSize@CVisual@@QEAAXXZ
 *     ?EnsureTreeData@CVisual@@QEAAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetTransformParent@CVisual@@QEBAPEBV1@PEBVCVisualTree@@PEA_N@Z
 *     ?IsInfinite@?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?push_back@?$vector_facade@PEAVCVisual@@V?$buffer_impl@PEAVCVisual@@$0EA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEBQEAVCVisual@@@Z
 *     ?WorldTransformChangedInCurrentFrame@CTreeData@@IEBA_NXZ
 *     __security_check_cookie
 */

void __fastcall CPreWalkVisual::DirtyBoundsForTransformParentChild(struct CVisual *a1, struct CVisual **a2, bool *a3)
{
  float *v5; // rcx
  CVisual *v6; // rbx
  _BYTE *v7; // rdi
  _BYTE *v8; // rax
  struct CVisual *v9; // rdi
  bool *v10; // r8
  const struct CVisual *TransformParent; // rax
  __int64 v12; // rax
  __int64 v13; // r14
  CVisual *v14; // rdi
  __int64 **v15; // rbx
  CVisual *v16; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v17; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE *v18; // [rsp+30h] [rbp-D0h]
  __int64 *v19; // [rsp+38h] [rbp-C8h]
  _BYTE v20[512]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+240h] [rbp+140h] BYREF

  if ( CVisual::GetTransformParent(a1, a2, a3) && (*((_BYTE *)a1 + 96) & 1) == 0 )
  {
    v5 = (float *)(a2 + 10);
    if ( a1 != a2[9] )
    {
      v5 = (float *)((char *)a1 + 152);
    }
    if ( !TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>::IsInfinite(v5) )
    {
      v6 = (CVisual *)*((_QWORD *)a1 + 11);
      v7 = v20;
      v17 = v20;
      v8 = v20;
      v18 = v20;
      v19 = &v21;
      v16 = v6;
      if ( v6 )
      {
        v9 = v6;
        do
        {
          detail::vector_facade<CVisual *,detail::buffer_impl<CVisual *,64,1,detail::liberal_expansion_policy>>::push_back(
            (detail::liberal_expansion_policy *)&v17,
            (__int64 *)&v16);
          if ( v9 == a2[9] )
          {
            break;
          }
          TransformParent = CVisual::GetTransformParent(v6, a2, v10);
          v6 = TransformParent ? TransformParent : (CVisual *)*((_QWORD *)v6 + 11);
          v16 = v6;
          v9 = v6;
        }
        while ( v6 );
        v8 = v18;
        v7 = v17;
      }
      v12 = (v8 - v7) >> 3;
      v13 = (int)v12;
      if ( (int)v12 > 0 )
      {
        while ( 1 )
        {
          v14 = *(CVisual **)&v7[8 * v13 - 8];
          v15 = CVisual::EnsureTreeData(v14, (const struct CVisualTree *)a2);
          CVisual::EnsureLayoutSize(v14);
          CVisual::CalcWorldTransformFromResolvedParent(v14, (const struct CVisualTree *)a2, (RTL_SRWLOCK *)v15);
          if ( CTreeData::WorldTransformChangedInCurrentFrame((CTreeData *)v15) )
          {
            break;
          }
          if ( --v13 <= 0 )
          {
            goto LABEL_19;
          }
          v7 = v17;
        }
        CVisual::PropagateFlags(a1, 1u);
      }
LABEL_19:
      detail::vector_facade<CVisual *,detail::buffer_impl<CVisual *,64,1,detail::liberal_expansion_policy>>::~vector_facade<CVisual *,detail::buffer_impl<CVisual *,64,1,detail::liberal_expansion_policy>>((__int64)&v17);
    }
  }
}
