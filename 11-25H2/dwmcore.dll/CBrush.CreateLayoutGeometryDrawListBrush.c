/*
 * XREFs of ?CreateLayoutGeometryDrawListBrush@CBrush@@MEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAPEAVCDrawListBrush@@@Z
 * Callers:
 *     ?CreateLayoutGeometryDrawListBrush@CNineGridBrush@@MEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAPEAVCDrawListBrush@@@Z
 *     ?GenerateDrawList@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callees:
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?Free@?$CThreadLocalObjectCache@VCGeometryOnlyDrawListBrush@@V1@@@SAXPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CBrush::CreateLayoutGeometryDrawListBrush(
        CBrush *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListBrush **a4)
{
  signed __int32 v6; // ebx
  _QWORD *v7; // rcx
  FLOAT width; // xmm1_4
  _BYTE *v9; // rax
  FLOAT height; // xmm0_4
  _QWORD *v11; // rcx
  _BYTE *v13; // [rsp+30h] [rbp-20h] BYREF
  struct CGeometryOnlyDrawListBrush *v14[2]; // [rsp+38h] [rbp-18h] BYREF
  char v15; // [rsp+48h] [rbp-8h]

  v13 = 0LL;
  v14[1] = 0LL;
  v14[0] = (struct CGeometryOnlyDrawListBrush *)&v13;
  v15 = 1;
  v6 = CGeometryOnlyDrawListBrush::Create(&v14[1]);
  if ( v15 )
  {
    v7 = *(_QWORD **)v14[0];
    *(_QWORD *)v14[0] = v14[1];
    if ( v7 )
    {
      CThreadLocalObjectCache<CGeometryOnlyDrawListBrush,CGeometryOnlyDrawListBrush>::Free(v7);
    }
  }
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x9Eu, 0LL);
    v11 = v13;
  }
  else
  {
    width = a3->width;
    v9 = v13;
    height = a3->height;
    v14[0] = 0LL;
    v13[52] = 1;
    v11 = 0LL;
    *((_DWORD *)v9 + 12) = 50529027;
    v14[1] = (struct CGeometryOnlyDrawListBrush *)__PAIR64__(LODWORD(height), LODWORD(width));
    *((_OWORD *)v9 + 2) = *(_OWORD *)v14;
    *a4 = (struct CDrawListBrush *)v13;
    v13 = 0LL;
  }
  if ( v11 )
  {
    CThreadLocalObjectCache<CGeometryOnlyDrawListBrush,CGeometryOnlyDrawListBrush>::Free(v11);
  }
  return (unsigned int)v6;
}
