/*
 * XREFs of ?CalcInversedWorldShadowOffsetBoundsFromVisibleWorldOutputBounds@CLayerVisual@@QEAAXAEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV3@2@Z
 * Callers:
 *     ?CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds@CLayerVisual@@UEAAJAEBVCMILMatrix@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@1PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?RenderLayer@CTreeEffectLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?CalcInversedOffsetInputBoundsFromVisibleWorldOutputBounds@CLayerVisual@@AEAAXAEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@1PEAV3@2@Z
 *     ?GetMaskBounds@CLayerVisual@@QEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetRadius@CDropShadow@@QEBAMXZ
 *     ?Inflate@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXMM@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 */

void __fastcall CLayerVisual::CalcInversedWorldShadowOffsetBoundsFromVisibleWorldOutputBounds(
        __int64 a1,
        __int64 a2,
        struct D2D_RECT_F *a3,
        struct D2D_RECT_F *a4,
        struct D2D_RECT_F *a5)
{
  CDropShadow *v6; // rcx
  float Radius; // xmm9_4
  signed __int32 MaskBounds; // eax
  float v12; // xmm0_4
  float left; // xmm7_4
  float right; // xmm8_4
  float top; // xmm5_4
  float bottom; // xmm6_4
  float v17; // xmm1_4
  float v18; // xmm2_4
  float v19; // xmm3_4
  float v20; // xmm4_4
  float v21; // xmm6_4
  float v22; // xmm5_4
  FLOAT v23; // xmm2_4
  FLOAT v24; // xmm3_4
  FLOAT v25; // xmm4_4
  struct D2D_RECT_F v26; // [rsp+38h] [rbp-91h] BYREF
  struct D2D_RECT_F v27; // [rsp+48h] [rbp-81h] BYREF
  struct D2D_RECT_F v28; // [rsp+58h] [rbp-71h] BYREF
  struct D2D_RECT_F v29; // [rsp+68h] [rbp-61h] BYREF
  struct D2D_RECT_F v30; // [rsp+78h] [rbp-51h] BYREF
  int v31[4]; // [rsp+88h] [rbp-41h] BYREF

  v6 = *(CDropShadow **)(a1 + 680);
  v28 = 0LL;
  v27 = 0LL;
  v30 = 0LL;
  *(_OWORD *)v31 = 0LL;
  Radius = CDropShadow::GetRadius(v6);
  v29 = 0LL;
  MaskBounds = CLayerVisual::GetMaskBounds(a1, &v29);
  if ( MaskBounds < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, MaskBounds, 0x23Du, 0LL);
    *a4 = *a3;
    *a5 = *a3;
  }
  else
  {
    v26 = v29;
    if ( v29.right > v29.left && v29.bottom > v29.top )
    {
      TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Inflate(&v26.left, Radius, Radius);
    }
    CMILMatrix::Transform2DBoundsHelper<1>(a2, &v29, &v30.left);
    CMILMatrix::Transform2DBoundsHelper<1>(a2, &v26, (float *)v31);
    v26 = *a3;
    CLayerVisual::CalcInversedOffsetInputBoundsFromVisibleWorldOutputBounds(a1, a2, &v26.left, (FLOAT *)v31, &v28, &v27);
    v12 = CDropShadow::GetRadius(*(CDropShadow **)(a1 + 680));
    left = v28.left;
    right = v28.right;
    top = v28.top;
    bottom = v28.bottom;
    v26 = v28;
    if ( v28.right > v28.left && v28.bottom > v28.top )
    {
      TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Inflate(&v26.left, v12, v12);
      top = v26.top;
      bottom = v26.bottom;
      right = v26.right;
      left = v26.left;
    }
    v17 = v30.left;
    v18 = v30.top;
    v19 = v30.right;
    v20 = v30.bottom;
    v28 = v30;
    if ( left > v30.left )
    {
      v28.left = left;
      v17 = left;
    }
    if ( top > v30.top )
    {
      v28.top = top;
      v18 = top;
    }
    if ( v30.right > right )
    {
      v19 = right;
      v28.right = right;
    }
    if ( v30.bottom > bottom )
    {
      v28.bottom = bottom;
      v20 = bottom;
    }
    if ( v19 <= v17 || v20 <= v18 )
    {
      v17 = 0.0;
      v20 = 0.0;
      v19 = 0.0;
      v28.bottom = 0.0;
      v18 = 0.0;
      v28.right = 0.0;
      v28.top = 0.0;
      v21 = 0.0;
      v28.left = 0.0;
      v22 = 0.0;
    }
    else
    {
      v21 = v19;
      v22 = v20;
    }
    v26.left = v17;
    *a4 = v28;
    v26.top = v18;
    v26.right = v19;
    v26.bottom = v20;
    if ( v21 > v17 && v22 > v18 )
    {
      TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Inflate(&v26.left, Radius, Radius);
      v20 = v26.bottom;
      v19 = v26.right;
      v17 = v26.left;
      v18 = v26.top;
    }
    *(_QWORD *)&v28.left = *(_QWORD *)(*(_QWORD *)(a1 + 680) + 96LL);
    v23 = v18 + v28.top;
    v24 = v19 + v28.left;
    v25 = v20 + v28.top;
    a5->left = v17 + v28.left;
    a5->top = v23;
    a5->right = v24;
    a5->bottom = v25;
  }
}
