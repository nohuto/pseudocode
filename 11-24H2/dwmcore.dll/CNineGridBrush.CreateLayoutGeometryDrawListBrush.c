/*
 * XREFs of ?CreateLayoutGeometryDrawListBrush@CNineGridBrush@@MEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAPEAVCDrawListBrush@@@Z
 * Callers:
 *     ?GenerateDrawList@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCNineGridDrawListBrush@@U?$default_delete@VCNineGridDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??_ECGeometryOnlyDrawListBrush@@UEAAPEAXI@Z
 *     ??R?$default_delete@VCNineGridDrawListBrush@@@std@@QEBAXPEAVCNineGridDrawListBrush@@@Z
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
  signed __int32 LayoutGeometryDrawListBrush; // eax
  signed __int32 v8; // ebx
  __int64 v10; // rax
  float *v11; // rdx
  float v12; // xmm0_4
  CGeometryOnlyDrawListBrush *v13; // rcx
  FLOAT width; // xmm1_4
  CGeometryOnlyDrawListBrush *v15; // rax
  FLOAT height; // xmm0_4
  char v17; // r9
  __int64 v18; // rcx
  CSurfaceDrawListBrush **v19; // rdx
  CSurfaceDrawListBrush **v20; // [rsp+30h] [rbp-50h] BYREF
  struct CGeometryOnlyDrawListBrush *v21[2]; // [rsp+38h] [rbp-48h] BYREF
  char v22; // [rsp+48h] [rbp-38h]
  float v23[4]; // [rsp+50h] [rbp-30h] BYREF
  CSurfaceDrawListBrush ***v24; // [rsp+60h] [rbp-20h]
  CSurfaceDrawListBrush **v25; // [rsp+68h] [rbp-18h] BYREF
  char v26; // [rsp+70h] [rbp-10h]
  CGeometryOnlyDrawListBrush *v27; // [rsp+A0h] [rbp+20h] BYREF

  if ( *((_BYTE *)this + 96) && *((_BYTE *)this + 168) )
  {
    v10 = 0LL;
    v11 = (float *)((char *)this + 116);
    do
    {
      v12 = *(v11 - 1) * *v11;
      v11 += 2;
      v23[v10++] = v12;
    }
    while ( v10 < 4 );
    v27 = 0LL;
    v21[0] = (struct CGeometryOnlyDrawListBrush *)&v27;
    v21[1] = 0LL;
    v22 = 1;
    v8 = CGeometryOnlyDrawListBrush::Create(&v21[1]);
    if ( v22 )
    {
      v13 = *(CGeometryOnlyDrawListBrush **)v21[0];
      *(_QWORD *)v21[0] = v21[1];
      if ( v13 )
      {
        CGeometryOnlyDrawListBrush::`vector deleting destructor'(v13, 1);
      }
    }
    if ( v8 >= 0 )
    {
      width = a3->width;
      v15 = v27;
      height = a3->height;
      v21[0] = 0LL;
      *((_BYTE *)v27 + 52) = 1;
      *((_DWORD *)v15 + 12) = 50529027;
      v21[1] = (struct CGeometryOnlyDrawListBrush *)__PAIR64__(LODWORD(height), LODWORD(width));
      v25 = 0LL;
      v26 = 1;
      *((_OWORD *)v15 + 2) = *(_OWORD *)v21;
      v17 = *((_BYTE *)this + 168);
      v24 = &v20;
      v21[0] = v27;
      v20 = 0LL;
      v27 = 0LL;
      v8 = CNineGridDrawListBrush::Create((struct CNineGridDrawListBrush *)v21, v23, v23, v17, &v25);
      std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(v21);
      if ( v26 )
      {
        v18 = (__int64)v24;
        v19 = *v24;
        *v24 = v25;
        if ( v19 )
        {
          std::default_delete<CNineGridDrawListBrush>::operator()(v18, v19);
        }
      }
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x206u, 0LL);
        std::unique_ptr<CNineGridDrawListBrush>::~unique_ptr<CNineGridDrawListBrush>(&v20);
        std::unique_ptr<CGeometryOnlyDrawListBrush>::~unique_ptr<CGeometryOnlyDrawListBrush>((_QWORD **)&v27);
        return (unsigned int)v8;
      }
      *a4 = (struct CDrawListBrush *)v20;
      v20 = 0LL;
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x1FDu, 0LL);
    }
    if ( v27 )
    {
      CGeometryOnlyDrawListBrush::`vector deleting destructor'(v27, 1);
    }
  }
  else
  {
    LayoutGeometryDrawListBrush = CBrush::CreateLayoutGeometryDrawListBrush(this, a2, a3, a4);
    v8 = LayoutGeometryDrawListBrush;
    if ( LayoutGeometryDrawListBrush < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, LayoutGeometryDrawListBrush, 0x20Cu, 0LL);
    }
  }
  return (unsigned int)v8;
}
