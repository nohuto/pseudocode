/*
 * XREFs of ?GetBackdropSourceRect@CCompositionMagnifierBrush@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@AEBV2@@Z
 * Callers:
 *     ?UpdateBVIForVisual@CPreComputeContext@@AEBAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 *     ?ValidateBVIEffectInputForRender@CDrawingContext@@QEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 *     ?ClampMagnificationRectToClientBounds@CCompositionMagnifierBrush@@CA?AUD2D_POINT_2F@@PEBVCVisualTree@@AEBU2@AEBUD2D_SIZE_F@@@Z
 *     ?GetCursorVisuals@CComposition@@QEAA?BV?$span@$$CBUCursorVisualData@@$0?0@gsl@@XZ
 *     ?GetRootVisualTree@CVisualTree@@QEBAPEAV1@XZ
 *     ?GetVisualNoRef@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

float *__fastcall CCompositionMagnifierBrush::GetBackdropSourceRect(__int64 a1, float *a2, CVisualTree *a3, float *a4)
{
  bool v4; // zf
  float v8; // xmm6_4
  float v9; // xmm7_4
  float v10; // xmm8_4
  float v11; // xmm9_4
  struct D2D_POINT_2F *v12; // rdx
  int v13; // xmm1_4
  struct CVisualTree *RootVisualTree; // r13
  struct D2D_POINT_2F v15; // xmm12_8
  __int64 v16; // r15
  __int64 i; // rsi
  struct CVisual *VisualNoRef; // rdi
  __int64 v19; // rax
  char v20; // di
  __int64 v21; // rdx
  __int64 v22; // r8
  __m128 *v23; // rdi
  __m128 v24; // xmm10
  float v25; // xmm11_4
  __int64 v26; // rdx
  __int64 v27; // r8
  FLOAT v28; // xmm1_4
  FLOAT width; // xmm6_4
  float height; // xmm7_4
  float *result; // rax
  struct D2D_POINT_2F v32; // [rsp+28h] [rbp-89h] BYREF
  int v33; // [rsp+30h] [rbp-81h]
  struct D2D_POINT_2F v34; // [rsp+38h] [rbp-79h] BYREF
  __int64 v35; // [rsp+40h] [rbp-71h]
  struct D2D_SIZE_F v36; // [rsp+118h] [rbp+67h] BYREF
  int v37; // [rsp+130h] [rbp+7Fh] BYREF
  int v38; // [rsp+134h] [rbp+83h]

  v4 = *(_BYTE *)(a1 + 200) == 0;
  v8 = a4[2] - *a4;
  v9 = a4[3] - a4[1];
  v10 = v8 / *(float *)(a1 + 104);
  v11 = v9 / *(float *)(a1 + 104);
  v36.height = v11;
  v36.width = v10;
  if ( v4 )
  {
    if ( !*(_BYTE *)(a1 + 204) )
    {
LABEL_23:
      width = (float)((float)(v8 - v10) * 0.5) + *a4;
      height = (float)((float)(v9 - v11) * 0.5) + a4[1];
      goto LABEL_24;
    }
    CComposition::GetCursorVisuals(*(_QWORD *)(a1 + 24), (__int64 *)&v34);
    RootVisualTree = CVisualTree::GetRootVisualTree(a3);
    v15 = v34;
    v16 = v35 + 48LL * *(_QWORD *)&v34;
    for ( i = v35 + 32; ; i += 48LL )
    {
      if ( i - 32 == v16 )
      {
        goto LABEL_23;
      }
      VisualNoRef = CExcludeVisualReference::GetVisualNoRef((CExcludeVisualReference *)(i - 32));
      LOBYTE(v33) = 0;
      if ( (*(unsigned __int8 (__fastcall **)(struct CVisual *, __int64))(*(_QWORD *)VisualNoRef + 64LL))(
             VisualNoRef,
             48LL) )
      {
        v19 = *((_QWORD *)VisualNoRef + 89);
        LOBYTE(v35) = 0;
        if ( v19 )
        {
          v15 = (struct D2D_POINT_2F)_mm_unpacklo_ps(
                                       (__m128)*(unsigned int *)(v19 + 220),
                                       (__m128)*(unsigned int *)(v19 + 224)).m128_u64[0];
          LOBYTE(v35) = 1;
        }
        v20 = v35;
        v33 = v35;
        v32 = v15;
      }
      else
      {
        if ( (*((_DWORD *)VisualNoRef + 24) & 0x100) == 0
          || !CVisualTree::_IsInTree((__int64)RootVisualTree, (__int64)VisualNoRef, 0) )
        {
          continue;
        }
        if ( VisualNoRef == *((struct CVisual **)RootVisualTree + 9) )
        {
          v23 = (__m128 *)((char *)RootVisualTree + 80);
        }
        else
        {
          v23 = (__m128 *)((char *)VisualNoRef + 152);
        }
        v24 = *v23;
        v20 = 1;
        LOBYTE(v33) = 1;
        LODWORD(v32.x) = v24.m128_i32[0];
        LODWORD(v25) = _mm_shuffle_ps(v24, v24, 85).m128_u32[0];
        v32.y = v25;
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled(
                (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl,
                v21,
                v22)
          || (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                                (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                                v26,
                                v27)
          || !*(_BYTE *)(i + 8) )
        {
LABEL_21:
          v12 = &v32;
          goto LABEL_22;
        }
        v28 = (float)*(int *)(i + 4) + v25;
        v32.x = (float)*(int *)i + v24.m128_f32[0];
        v32.y = v28;
      }
      if ( v20 )
      {
        goto LABEL_21;
      }
    }
  }
  v12 = (struct D2D_POINT_2F *)&v37;
  v13 = *(_DWORD *)(a1 + 196);
  v37 = *(_DWORD *)(a1 + 192);
  v38 = v13;
LABEL_22:
  v36 = (struct D2D_SIZE_F)CCompositionMagnifierBrush::ClampMagnificationRectToClientBounds(a3, v12, &v36);
  width = v36.width;
  height = v36.height;
LABEL_24:
  *a2 = width;
  result = a2;
  a2[1] = height;
  a2[2] = width + v10;
  a2[3] = height + v11;
  return result;
}
