/*
 * XREFs of ?CreateLayoutGeometryDrawListBrush@CNineGridBrush@@MEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAPEAVCDrawListBrush@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@VCNineGridDrawListBrush@@U?$default_delete@VCNineGridDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCNineGridDrawListBrush@@U?$default_delete@VCNineGridDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?Create@CNineGridDrawListBrush@@SAJ$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBVInsets@@1_NPEAPEAV1@@Z
 *     ?CreateLayoutGeometryDrawListBrush@CBrush@@MEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAPEAVCDrawListBrush@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CNineGridBrush::CreateLayoutGeometryDrawListBrush(
        CNineGridBrush *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListBrush **a4)
{
  __m128 v7; // xmm1
  __m128 v8; // xmm0
  signed __int32 v9; // ebx
  FLOAT width; // xmm1_4
  _QWORD *v11; // rax
  FLOAT height; // xmm0_4
  char v13; // r9
  signed __int32 LayoutGeometryDrawListBrush; // eax
  CNineGridDrawListBrush *v16; // [rsp+30h] [rbp-50h] BYREF
  struct CGeometryOnlyDrawListBrush *v17[2]; // [rsp+38h] [rbp-48h] BYREF
  char v18; // [rsp+48h] [rbp-38h]
  __m128 v19; // [rsp+50h] [rbp-30h] BYREF
  CNineGridDrawListBrush **v20; // [rsp+60h] [rbp-20h] BYREF
  CNineGridDrawListBrush *v21; // [rsp+68h] [rbp-18h] BYREF
  char v22; // [rsp+70h] [rbp-10h]
  _QWORD *v23; // [rsp+A0h] [rbp+20h] BYREF

  if ( *((_BYTE *)this + 96) && *((_BYTE *)this + 136) )
  {
    v7 = *(__m128 *)((char *)this + 120);
    v23 = 0LL;
    v8 = *(__m128 *)((char *)this + 104);
    v17[0] = (struct CGeometryOnlyDrawListBrush *)&v23;
    v17[1] = 0LL;
    v18 = 1;
    v19 = _mm_mul_ps(v7, v8);
    v9 = CGeometryOnlyDrawListBrush::Create(&v17[1]);
    wil::details::out_param_t<std::unique_ptr<CGeometryOnlyDrawListBrush>>::~out_param_t<std::unique_ptr<CGeometryOnlyDrawListBrush>>((__int64)v17);
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x138u, 0LL);
    }
    else
    {
      width = a3->width;
      v11 = v23;
      height = a3->height;
      v17[0] = 0LL;
      *(FLOAT *)&v17[1] = width;
      *((_BYTE *)v23 + 52) = 1;
      *((_DWORD *)v11 + 12) = 50529027;
      *((FLOAT *)&v17[1] + 1) = height;
      v21 = 0LL;
      v22 = 1;
      *((_OWORD *)v11 + 2) = *(_OWORD *)v17;
      v13 = *((_BYTE *)this + 136);
      v20 = &v16;
      v17[0] = (struct CGeometryOnlyDrawListBrush *)v23;
      v16 = 0LL;
      v23 = 0LL;
      v9 = CNineGridDrawListBrush::Create((struct CNineGridDrawListBrush *)v17, &v19, &v19, v13, &v21);
      std::unique_ptr<CShape>::~unique_ptr<CShape>((__int64 (__fastcall ****)(_QWORD, __int64))v17);
      wil::details::out_param_t<std::unique_ptr<CNineGridDrawListBrush>>::~out_param_t<std::unique_ptr<CNineGridDrawListBrush>>((__int64)&v20);
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x141u, 0LL);
      }
      else
      {
        *a4 = v16;
        v16 = 0LL;
      }
      std::unique_ptr<CNineGridDrawListBrush>::~unique_ptr<CNineGridDrawListBrush>(&v16);
    }
    std::unique_ptr<CGeometryOnlyDrawListBrush>::~unique_ptr<CGeometryOnlyDrawListBrush>(&v23);
  }
  else
  {
    LayoutGeometryDrawListBrush = CBrush::CreateLayoutGeometryDrawListBrush(this, a2, a3, a4);
    v9 = LayoutGeometryDrawListBrush;
    if ( LayoutGeometryDrawListBrush < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, LayoutGeometryDrawListBrush, 0x147u, 0LL);
    }
  }
  return (unsigned int)v9;
}
