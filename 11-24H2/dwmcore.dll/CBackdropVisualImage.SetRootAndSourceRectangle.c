/*
 * XREFs of ?SetRootAndSourceRectangle@CBackdropVisualImage@@AEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?ValidateRootAndSourceRectangle@CBackdropVisualImage@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 * Callees:
 *     ?clear@?$vector@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@2@@std@@QEAAXXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?TransformRect_AxisAlignedPreserving@D2DMatrixHelper@@YAXAEBUD2D_RECT_F@@AEBUD2D_MATRIX_3X2_F@@PEAU2@@Z
 *     ?ValidateRealizationSize@CBackdropVisualImage@@AEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CBackdropVisualImage::SetRootAndSourceRectangle(struct D2D_RECT_F *a1, __int64 a2, unsigned int *a3)
{
  double v3; // xmm2_8
  __int64 v6; // rdx
  __int64 v7; // rdi
  int *v8; // rax
  struct D2D_RECT_F *v9; // r9
  float left; // xmm5_4
  __m128 v11; // xmm1
  float top; // xmm2_4
  int *v13; // rax
  float v14; // xmm2_4
  float v15; // xmm0_4
  _BYTE v17[32]; // [rsp+20h] [rbp-30h] BYREF
  float v18; // [rsp+40h] [rbp-10h]
  float v19; // [rsp+44h] [rbp-Ch]

  v7 = 0LL;
  if ( IsEmpty((const struct D2D_RECT_F *)a3) )
  {
    std::vector<std::unique_ptr<CCachedVisualImage::CCachedTarget>>::clear((CCachedVisualImage::CCachedTarget ***)&a1[11].right);
  }
  else
  {
    if ( *(_QWORD *)&a1[8].right != v6 )
    {
      *(_QWORD *)&a1[8].right = v6;
    }
    v8 = PixelAlign((int *)v17, a3, v3);
    do
    {
      *(float *)&v17[4 * v7 + 16] = (float)v8[v7];
      ++v7;
    }
    while ( v7 < 4 );
    left = a1[132].left;
    v11 = *(__m128 *)&v17[16];
    a1[6] = *(struct D2D_RECT_F *)&v17[16];
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(left - 1.0) & _xmm) >= 0.000081380211
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(a1[132].top - 1.0) & _xmm) >= 0.000081380211 )
    {
      top = a1[132].top;
      *(_DWORD *)&v17[24] = 0;
      *(float *)&v17[28] = top;
      *(_QWORD *)&v17[16] = LODWORD(left);
      *(_OWORD *)v17 = 0LL;
      v19 = 0.0 - (float)(top * 0.0);
      v18 = 0.0 - (float)(left * 0.0);
      D2DMatrixHelper::TransformRect_AxisAlignedPreserving(
        (D2DMatrixHelper *)a3,
        (const struct D2D_RECT_F *)&v17[16],
        (const struct D2D_MATRIX_3X2_F *)v17,
        v9);
      *(_OWORD *)&v17[16] = *(_OWORD *)v17;
      v13 = PixelAlign((int *)v17, (unsigned int *)&v17[16], *(double *)v17);
      v14 = (float)v13[2] - (float)*v13;
      v15 = (float)v13[3] - (float)v13[1];
    }
    else
    {
      v14 = _mm_shuffle_ps(v11, v11, 170).m128_f32[0] - v11.m128_f32[0];
      v15 = _mm_shuffle_ps(v11, v11, 255).m128_f32[0] - _mm_shuffle_ps(v11, v11, 85).m128_f32[0];
    }
    a1[7].right = v14;
    a1[7].bottom = v15;
    CBackdropVisualImage::ValidateRealizationSize(a1, (D2DMatrixHelper *)a3);
  }
  return 0LL;
}
