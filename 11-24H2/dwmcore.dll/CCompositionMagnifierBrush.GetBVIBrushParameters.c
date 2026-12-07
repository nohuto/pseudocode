/*
 * XREFs of ?GetBVIBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callers:
 *     ?GetBrushParameters@CCompositionMagnifierBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callees:
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ??1?$out_param_t@V?$unique_ptr@VCSurfaceDrawListBrush@@U?$default_delete@VCSurfaceDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCSurfaceDrawListBrush@@U?$default_delete@VCSurfaceDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_BVIScaleFix@@@details@wil@@QEAA_NXZ
 *     ?AttachInput@CBrushDrawListGenerator@@QEAAXI$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@@Z
 *     ?CreateWithTextureTransform@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBVMatrix3x3@@PEAPEAV1@@Z
 *     ?FromD2D1InterpolationMode@InterpolationMode@@YA?AW4Enum@1@W4D2D1_INTERPOLATION_MODE@@@Z
 *     ?GetBackdropVisualImage@CVisual@@QEBAPEAVCBackdropVisualImage@@AEBVCVisualTreePath@@@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?PixelAlign@@YAHMW4Enum@PixelAlignMode@@@Z
 *     ?Reset@CBrushDrawListGenerator@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCompositionMagnifierBrush::GetBVIBrushParameters(
        CCompositionMagnifierBrush *this,
        CDrawingContext **a2,
        double a3)
{
  CVisual *CurrentVisual; // rax
  __int64 v6; // rcx
  struct CBackdropVisualImage *BackdropVisualImage; // rbx
  __m128 v8; // xmm7
  float v9; // xmm12_4
  float v10; // xmm13_4
  double v11; // xmm6_8
  float v12; // xmm10_4
  double v13; // xmm0_8
  float v14; // xmm11_4
  float v15; // xmm14_4
  int v16; // r14d
  float v17; // xmm8_4
  float v18; // xmm15_4
  float v19; // xmm7_4
  float v20; // xmm9_4
  float v21; // xmm6_4
  float v22; // xmm3_4
  float v23; // xmm3_4
  float v24; // xmm0_4
  int v25; // ebx
  CSurfaceDrawListBrush *v26; // rax
  int v28[4]; // [rsp+28h] [rbp-E0h] BYREF
  char v29; // [rsp+38h] [rbp-D0h]
  _BYTE v30[24]; // [rsp+40h] [rbp-C8h] BYREF
  float v31[52]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]
  CSurfaceDrawListBrush *v33; // [rsp+148h] [rbp+40h] BYREF
  CSurfaceDrawListBrush *v34; // [rsp+150h] [rbp+48h] BYREF

  CurrentVisual = CDrawingContext::GetCurrentVisual(*a2);
  BackdropVisualImage = CVisual::GetBackdropVisualImage(CurrentVisual, *(const struct CVisualTreePath **)(v6 + 7968));
  v8 = (__m128)_mm_loadu_si128((const __m128i *)((char *)BackdropVisualImage + 2088));
  v9 = *((float *)BackdropVisualImage + 30);
  v10 = *((float *)BackdropVisualImage + 31);
  *(_QWORD *)&v11 = _mm_shuffle_ps(v8, v8, 85).m128_u64[0];
  v12 = (float)(int)PixelAlign(*(double *)v8.m128_u64, 0, a3);
  *(_QWORD *)&v13 = _mm_shuffle_ps(v8, v8, 170).m128_u64[0];
  v14 = (float)(int)PixelAlign(v11, 0, a3);
  *(float *)&v13 = (float)(*(float *)&v13 - v8.m128_f32[0]) + v8.m128_f32[0];
  v8.m128_u64[0] = _mm_shuffle_ps(v8, v8, 255).m128_u64[0];
  v15 = (float)(int)PixelAlign(v13, 1, a3);
  v8.m128_f32[0] = (float)(v8.m128_f32[0] - *(float *)&v11) + *(float *)&v11;
  v16 = 0;
  v17 = v15 - v12;
  v18 = (float)(int)PixelAlign(*(double *)v8.m128_u64, 1, a3);
  v19 = v15 - v12;
  v20 = v18 - v14;
  v21 = v18 - v14;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_BVIScaleFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_BVIScaleFix>::GetImpl'::`2'::impl) )
  {
    v22 = *((float *)BackdropVisualImage + 528);
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v22 - 1.0) & _xmm) >= 0.000081380211
      && COERCE_FLOAT(LODWORD(v22) & _xmm) >= 0.000081380211 )
    {
      v19 = v17 / v22;
    }
    v23 = *((float *)BackdropVisualImage + 529);
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v23 - 1.0) & _xmm) >= 0.000081380211
      && COERCE_FLOAT(LODWORD(v23) & _xmm) >= 0.000081380211 )
    {
      v21 = v20 / v23;
    }
  }
  if ( !*((_BYTE *)this + 108) )
  {
    v24 = *((float *)this + 26);
    if ( v24 > 1.0 )
    {
      v19 = v19 * v24;
      v16 = 1;
      v21 = v21 * v24;
    }
  }
  v34 = 0LL;
  v31[1] = 0.0;
  v31[2] = 0.0;
  v31[3] = 0.0;
  v31[5] = 0.0;
  v31[8] = 1.0;
  v31[7] = v14 / v10;
  v31[0] = v17 / (float)(v9 * v19);
  v31[4] = v20 / (float)(v10 * v21);
  v31[6] = v12 / v9;
  CDrawListBitmap::CDrawListBitmap(
    (CDrawListBitmap *)v30,
    (struct IBitmapResource *)(((unsigned __int64)BackdropVisualImage + 72) & -(__int64)(BackdropVisualImage != 0LL)));
  *(_QWORD *)&v28[2] = 0LL;
  *(_QWORD *)v28 = &v34;
  v30[16] = 1;
  v29 = 1;
  LOBYTE(v33) = InterpolationMode::FromD2D1InterpolationMode(v16);
  *(_WORD *)((char *)&v33 + 1) = 257;
  v25 = CSurfaceDrawListBrush::CreateWithTextureTransform((__int64)v30, (__int16 *)&v33, v31, &v28[2]);
  wil::details::out_param_t<std::unique_ptr<CSurfaceDrawListBrush>>::~out_param_t<std::unique_ptr<CSurfaceDrawListBrush>>((__int64)v28);
  if ( v25 >= 0 )
  {
    *(_QWORD *)v28 = __PAIR64__(LODWORD(v14), LODWORD(v12));
    *(_QWORD *)&v28[2] = __PAIR64__(LODWORD(v18), LODWORD(v15));
    *(_OWORD *)((char *)v34 + 120) = *(_OWORD *)v28;
    CBrushDrawListGenerator::Reset((CBrushDrawListGenerator *)a2);
    v26 = v34;
    v34 = 0LL;
    v33 = v26;
    CBrushDrawListGenerator::AttachInput((__int64)a2, 0, (__int64 *)&v33);
    std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v33);
    v25 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      577LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionmagnifierbrush.cpp",
      (const char *)(unsigned int)v25);
  }
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v30);
  std::unique_ptr<CSurfaceDrawListBrush>::~unique_ptr<CSurfaceDrawListBrush>(&v34);
  return (unsigned int)v25;
}
