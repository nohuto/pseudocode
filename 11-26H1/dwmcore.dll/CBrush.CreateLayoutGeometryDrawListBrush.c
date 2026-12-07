/*
 * XREFs of ?CreateLayoutGeometryDrawListBrush@CBrush@@MEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAPEAVCDrawListBrush@@@Z
 * Callers:
 *     ?CreateLayoutGeometryDrawListBrush@CNineGridBrush@@MEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAPEAVCDrawListBrush@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callees:
 *     ?Alloc@?$CThreadLocalObjectCache@VCGeometryOnlyDrawListBrush@@V1@@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CBrush::CreateLayoutGeometryDrawListBrush(
        CBrush *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListBrush **a4)
{
  _QWORD *v6; // rax
  unsigned int v7; // ebx
  __int128 v9; // [rsp+30h] [rbp-18h]

  v6 = CThreadLocalObjectCache<CGeometryOnlyDrawListBrush,CGeometryOnlyDrawListBrush>::Alloc();
  v7 = 0;
  if ( v6 )
  {
    v6[1] = 1065353216LL;
    *((_DWORD *)v6 + 4) = 0;
    *(_QWORD *)((char *)v6 + 20) = 1065353216LL;
    *((_DWORD *)v6 + 7) = 0;
    *((_BYTE *)v6 + 52) = 0;
    *v6 = &CGeometryOnlyDrawListBrush::`vftable';
    *((struct D2D_SIZE_F *)&v9 + 1) = *a3;
    *(_QWORD *)&v9 = 0LL;
    *((_BYTE *)v6 + 52) = 1;
    *((_DWORD *)v6 + 12) = 50529027;
    *((_OWORD *)v6 + 2) = v9;
    *a4 = (struct CDrawListBrush *)v6;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Cu, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x90u, 0LL);
    return (unsigned int)-2147024882;
  }
  return v7;
}
