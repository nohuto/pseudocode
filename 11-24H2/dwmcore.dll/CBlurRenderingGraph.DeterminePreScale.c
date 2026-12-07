/*
 * XREFs of ?DeterminePreScale@CBlurRenderingGraph@@SAXAEBUEffectInput@@0W4D2D1_GAUSSIANBLUR_OPTIMIZATION@@AEBUD2D_VECTOR_2F@@PEAU4@@Z
 * Callers:
 *     ?ExecuteBlur@CRenderingTechnique@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@AEBUD2D_VECTOR_2F@@PEBUD2D_SIZE_F@@PEAU3@@Z
 *     ?GenerateBlurIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@PEAVIBitmapRealization@@PEBUD2D_SIZE_F@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MPEAPEAVIRenderTargetBitmap@@PEAV6@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3911070009@@@details@wil@@QEAA_NXZ
 *     ?ComputeRectangleTransform@D2DMatrixHelper@@YA_NAEBUD2D_RECT_F@@0PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?GetScaleDimensions@D2DMatrixHelper@@YAXAEBUD2D_MATRIX_3X2_F@@PEAM1@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 */

void __fastcall CBlurRenderingGraph::DeterminePreScale(
        const struct EffectInput *a1,
        const struct EffectInput *a2,
        enum D2D1_GAUSSIANBLUR_OPTIMIZATION a3,
        const struct D2D_VECTOR_2F *a4,
        struct D2D_MATRIX_3X2_F *a5)
{
  __int64 v7; // rbx
  struct D2D_MATRIX_3X2_F *v9; // r9
  float v10; // xmm6_4
  float v11; // xmm7_4
  float *v12; // r9
  _DWORD v13[6]; // [rsp+28h] [rbp-21h] BYREF
  struct D2D_RECT_F v14; // [rsp+40h] [rbp-9h] BYREF
  __int64 v15; // [rsp+50h] [rbp+7h]
  struct D2D_RECT_F v16; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v17; // [rsp+68h] [rbp+1Fh]

  v7 = a3;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_3911070009>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3911070009>::GetImpl'::`2'::impl)
    || (int)v7 <= 2 )
  {
    v10 = fmaxf(
            0.0099999998,
            fminf(
              1.0,
              *((float *)&CBlurRenderingGraph::k_optimizations + 5 * v7)
            / (float)(*((float *)&CBlurRenderingGraph::k_optimizations + 5 * v7 + 1) + a4->x)));
    v11 = fmaxf(
            0.0099999998,
            fminf(
              1.0,
              *((float *)&CBlurRenderingGraph::k_optimizations + 5 * v7)
            / (float)(*((float *)&CBlurRenderingGraph::k_optimizations + 5 * v7 + 1) + a4->y)));
    D2DMatrixHelper::ComputeRectangleTransform(
      (const struct EffectInput *)((char *)a1 + 84),
      (const struct D2D_RECT_F *)((char *)a2 + 84),
      &v14,
      v9);
    v13[1] = 0;
    v13[2] = 0;
    *(float *)v13 = v10;
    *(float *)&v13[3] = v11;
    *(float *)&v13[4] = 0.0 - (float)(v10 * 0.0);
    *(float *)&v13[5] = 0.0 - (float)(v11 * 0.0);
    D2D1::Matrix3x2F::SetProduct(
      (D2D1::Matrix3x2F *)&v16,
      (const struct D2D1::Matrix3x2F *)&v14,
      (const struct D2D1::Matrix3x2F *)v13);
    v15 = v17;
    v14 = v16;
    D2DMatrixHelper::GetScaleDimensions((D2DMatrixHelper *)&v14, a5, &a5->m12, v12);
  }
}
