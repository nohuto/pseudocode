/*
 * XREFs of ?GetBackdropSourceRect@CCompositionMagnifierBrush@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@AEBV2@@Z
 * Callers:
 *     ?CreateOrUpdateBVI@CVisual@@QEAAJAEBVCVisualTreePath@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 *     ?ClampMagnificationRectToClientBounds@CCompositionMagnifierBrush@@CA?AUD2D_POINT_2F@@PEBVCVisualTree@@AEBU2@AEBUD2D_SIZE_F@@@Z
 *     ?GetBounds@CVisual@@QEBAAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@@Z
 *     ?GetCursorVisuals@CComposition@@QEAA?BV?$span@$$CBUCursorVisualData@@$0?0@gsl@@XZ
 *     ?GetRootVisualTree@CVisualTree@@QEBAPEAV1@XZ
 *     ?GetVisualNoRef@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

float *__fastcall CCompositionMagnifierBrush::GetBackdropSourceRect(
        __int64 a1,
        float *a2,
        const struct CVisualTree *a3,
        float *a4)
{
  char v4; // r13
  float v8; // xmm10_4
  float v9; // xmm11_4
  float v10; // xmm6_4
  float v11; // xmm7_4
  FLOAT v12; // xmm1_4
  FLOAT width; // xmm1_4
  float height; // xmm2_4
  __int64 v15; // r14
  gsl::details *v16; // xmm8_8
  __int64 v17; // rbx
  struct CVisual *VisualNoRef; // rsi
  __int64 v19; // rax
  char v20; // cl
  float *result; // rax
  __m128 v22; // xmm8
  float v23; // xmm9_4
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  FLOAT v27; // xmm1_4
  struct D2D_POINT_2F v28; // [rsp+28h] [rbp-69h] BYREF
  int v29; // [rsp+30h] [rbp-61h]
  gsl::details *v30; // [rsp+38h] [rbp-59h] BYREF
  __int64 v31; // [rsp+40h] [rbp-51h]
  struct D2D_SIZE_F v32; // [rsp+F8h] [rbp+67h] BYREF
  struct D2D_POINT_2F RootVisualTree; // [rsp+110h] [rbp+7Fh] BYREF

  v4 = 0;
  v8 = a4[2] - *a4;
  v9 = a4[3] - a4[1];
  v10 = v8 / *(float *)(a1 + 104);
  v11 = v9 / *(float *)(a1 + 104);
  v32.width = v10;
  v32.height = v11;
  if ( *(_BYTE *)(a1 + 120) )
  {
    v12 = *(float *)(a1 + 116);
    RootVisualTree.x = *(FLOAT *)(a1 + 112);
    RootVisualTree.y = v12;
    v32 = (struct D2D_SIZE_F)CCompositionMagnifierBrush::ClampMagnificationRectToClientBounds(a3, &RootVisualTree, &v32);
    width = v32.width;
    height = v32.height;
    goto LABEL_18;
  }
  if ( !*(_BYTE *)(a1 + 109) )
  {
    goto LABEL_17;
  }
  CComposition::GetCursorVisuals(*(_QWORD *)(a1 + 24), &v30);
  RootVisualTree = (struct D2D_POINT_2F)CVisualTree::GetRootVisualTree(a3);
  v15 = v31 + 48LL * (_QWORD)v30;
  if ( v31 == v15 )
  {
    goto LABEL_17;
  }
  v16 = v30;
  v17 = v31 + 32;
  while ( 1 )
  {
    VisualNoRef = CExcludeVisualReference::GetVisualNoRef((CExcludeVisualReference *)(v17 - 32));
    LOBYTE(v29) = 0;
    if ( !(*(unsigned __int8 (__fastcall **)(struct CVisual *, __int64))(*(_QWORD *)VisualNoRef + 64LL))(
            VisualNoRef,
            38LL) )
    {
      break;
    }
    v19 = *((_QWORD *)VisualNoRef + 88);
    LOBYTE(v31) = 0;
    if ( v19 )
    {
      v20 = 1;
      v16 = (gsl::details *)_mm_unpacklo_ps((__m128)*(unsigned int *)(v19 + 220), (__m128)*(unsigned int *)(v19 + 224)).m128_u64[0];
      LOBYTE(v31) = 1;
    }
    else
    {
      v20 = 0;
    }
    v29 = v31;
    v28 = (struct D2D_POINT_2F)v16;
    if ( v20 )
    {
      goto LABEL_23;
    }
LABEL_14:
    v17 += 48LL;
    if ( v17 - 32 == v15 )
    {
      height = *((float *)&v30 + 1);
      width = *(float *)&v30;
      goto LABEL_16;
    }
  }
  if ( (*((_DWORD *)VisualNoRef + 24) & 0x100) == 0
    || !CVisualTree::_IsInTree(*(_QWORD *)&RootVisualTree, (__int64)VisualNoRef, 0) )
  {
    goto LABEL_14;
  }
  LOBYTE(v29) = 1;
  v22 = *(__m128 *)CVisual::GetBounds((__int64)VisualNoRef, *(_QWORD *)&RootVisualTree);
  LODWORD(v28.x) = v22.m128_i32[0];
  LODWORD(v23) = _mm_shuffle_ps(v22, v22, 85).m128_u32[0];
  v28.y = v23;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl)
    && !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                           (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                           v24,
                           v25,
                           v26)
    && *(_BYTE *)(v17 + 8) )
  {
    v27 = (float)*(int *)(v17 + 4) + v23;
    v28.x = (float)*(int *)v17 + v22.m128_f32[0];
    v28.y = v27;
  }
LABEL_23:
  v32 = (struct D2D_SIZE_F)CCompositionMagnifierBrush::ClampMagnificationRectToClientBounds(a3, &v28, &v32);
  v4 = 1;
  width = v32.width;
  height = v32.height;
LABEL_16:
  if ( !v4 )
  {
LABEL_17:
    width = (float)((float)(v8 - v10) * 0.5) + *a4;
    height = (float)((float)(v9 - v11) * 0.5) + a4[1];
  }
LABEL_18:
  *a2 = width;
  result = a2;
  a2[1] = height;
  a2[2] = width + v10;
  a2[3] = height + v11;
  return result;
}
