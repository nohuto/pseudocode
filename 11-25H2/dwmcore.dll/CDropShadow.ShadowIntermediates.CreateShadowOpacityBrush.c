/*
 * XREFs of ?CreateShadowOpacityBrush@ShadowIntermediates@CDropShadow@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@MPEAPEAVCDrawListBrush@@@Z
 * Callers:
 *     ?GenerateDrawList@CDropShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ??R?$default_delete@VCNineGridDrawListBrush@@@std@@QEBAXPEAVCNineGridDrawListBrush@@@Z
 *     ?ComputeRectangleTransform@D2DMatrixHelper@@YA_NAEBUD2D_RECT_F@@0PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?Create@CNineGridDrawListBrush@@SAJ$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBVInsets@@1_NPEAPEAV1@@Z
 *     ?CreateWithContentRect@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBUD2D_RECT_F@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAAXPEAVCDrawListBrush@@@Z
 */

__int64 __fastcall CDropShadow::ShadowIntermediates::CreateShadowOpacityBrush(
        CDropShadow::ShadowIntermediates *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        float a4,
        struct CDrawListBrush **a5)
{
  struct IBitmapResource *v5; // rdx
  FLOAT v6; // xmm1_4
  signed __int32 v8; // ebx
  struct D2D_MATRIX_3X2_F *v9; // r9
  CSurfaceDrawListBrush *v10; // rcx
  CSurfaceDrawListBrush *v11; // rdx
  __int64 v12; // xmm1_8
  CSurfaceDrawListBrush *v13; // rdx
  char v14; // al
  float v15; // xmm0_4
  float v16; // xmm0_4
  __int64 v17; // rcx
  CSurfaceDrawListBrush **v18; // rdx
  CSurfaceDrawListBrush *v19; // rdx
  __int64 v20; // rcx
  struct CDrawListBrush *v21; // rcx
  __int64 v23; // rcx
  __int128 v24; // [rsp+38h] [rbp-41h] BYREF
  struct D2D_RECT_F v25; // [rsp+48h] [rbp-31h] BYREF
  CSurfaceDrawListBrush **v26; // [rsp+58h] [rbp-21h]
  CSurfaceDrawListBrush *v27; // [rsp+60h] [rbp-19h] BYREF
  char v28; // [rsp+68h] [rbp-11h]
  struct D2D_RECT_F v29; // [rsp+70h] [rbp-9h] BYREF
  __int64 v30; // [rsp+80h] [rbp+7h]
  _BYTE v31[48]; // [rsp+88h] [rbp+Fh] BYREF
  __int16 v32; // [rsp+D8h] [rbp+5Fh] BYREF
  char v33; // [rsp+DAh] [rbp+61h]
  CSurfaceDrawListBrush *v34; // [rsp+E0h] [rbp+67h] BYREF
  CSurfaceDrawListBrush *v35; // [rsp+E8h] [rbp+6Fh] BYREF

  v34 = a2;
  v5 = (struct IBitmapResource *)*((_QWORD *)this + 7);
  v6 = a4 + a3->height;
  v35 = 0LL;
  v34 = 0LL;
  v25.bottom = v6;
  v25.left = 0.0 - a4;
  v25.top = 0.0 - a4;
  v25.right = a4 + a3->width;
  v24 = *(_OWORD *)((char *)this + 24);
  CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)v31, v5);
  v27 = 0LL;
  v26 = &v34;
  v32 = SamplerMode::k_ClampClampLinear;
  v33 = 1;
  v28 = 1;
  v8 = CSurfaceDrawListBrush::CreateWithContentRect((__int64)v31, &v32, (float *)&v24, (__int64)&v27);
  if ( v28 )
  {
    v10 = *v26;
    *v26 = v27;
    if ( v10 )
    {
      CSurfaceDrawListBrush::`vector deleting destructor'(v10, 1);
    }
  }
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x353u, 0LL);
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v31);
    if ( v34 )
    {
      CSurfaceDrawListBrush::`vector deleting destructor'(v34, 1);
    }
  }
  else
  {
    v30 = 0LL;
    v29 = 0LL;
    D2DMatrixHelper::ComputeRectangleTransform((D2DMatrixHelper *)&v24, &v25, &v29, v9);
    v11 = v34;
    v12 = v30;
    *(struct D2D_RECT_F *)((char *)v34 + 8) = v29;
    *((_QWORD *)v11 + 3) = v12;
    v13 = v34;
    v34 = 0LL;
    std::unique_ptr<CDrawListBrush>::reset(&v35, (__int64)v13);
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v31);
    if ( v34 )
    {
      CSurfaceDrawListBrush::`vector deleting destructor'(v34, 1);
    }
    v14 = *((_BYTE *)this + 68);
    if ( !v14 && !*((_BYTE *)this + 69) )
    {
      goto LABEL_18;
    }
    v24 = 0LL;
    v25 = 0LL;
    if ( v14 )
    {
      v15 = *((float *)this + 8) - *((float *)this + 6);
      *(float *)&v24 = a4 + a4;
      *((float *)&v24 + 2) = a4 + a4;
      v25.left = v15 * 0.5;
      v25.right = v15 * 0.5;
    }
    if ( *((_BYTE *)this + 69) )
    {
      v16 = *((float *)this + 9) - *((float *)this + 7);
      *((float *)&v24 + 1) = a4 + a4;
      *((float *)&v24 + 3) = a4 + a4;
      v25.top = v16 * 0.5;
      v25.bottom = v16 * 0.5;
    }
    v34 = 0LL;
    v26 = &v34;
    v27 = 0LL;
    v28 = 1;
    v8 = CNineGridDrawListBrush::Create((struct CNineGridDrawListBrush *)&v35, &v25, &v24, 0, &v27);
    if ( v28 )
    {
      v17 = (__int64)v26;
      v18 = (CSurfaceDrawListBrush **)*v26;
      *v26 = v27;
      if ( v18 )
      {
        std::default_delete<CNineGridDrawListBrush>::operator()(v17, v18);
      }
    }
    if ( v8 >= 0 )
    {
      v19 = v34;
      v34 = 0LL;
      std::unique_ptr<CDrawListBrush>::reset(&v35, (__int64)v19);
      if ( v34 )
      {
        std::default_delete<CNineGridDrawListBrush>::operator()(v20, (CSurfaceDrawListBrush **)v34);
      }
LABEL_18:
      v21 = v35;
      v8 = 0;
      v35 = 0LL;
      *a5 = v21;
      goto LABEL_19;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x37Eu, 0LL);
    if ( v34 )
    {
      std::default_delete<CNineGridDrawListBrush>::operator()(v23, (CSurfaceDrawListBrush **)v34);
    }
  }
LABEL_19:
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v35);
  return (unsigned int)v8;
}
