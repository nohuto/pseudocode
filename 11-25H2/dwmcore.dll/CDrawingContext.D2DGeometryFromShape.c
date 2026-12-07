/*
 * XREFs of ?D2DGeometryFromShape@CDrawingContext@@AEAAJPEBVCShape@@AEBVCMILMatrix@@PEAPEAUID2D1Geometry@@PEA_N@Z
 * Callers:
 *     ?DrawPolygon@CDrawingContext@@QEAAJPEAVCPolygon@@@Z
 * Callees:
 *     ?GetD2DGeometry@CPathSegmentsShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetD2DGeometry@CRegionShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetD2DGeometry@CRoundedRectangleShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::D2DGeometryFromShape(
        CDrawingContext *this,
        const struct CShape *a2,
        const struct CMILMatrix *a3,
        struct ID2D1Geometry **a4,
        bool *a5)
{
  const struct CMILMatrix *v5; // r10
  char v7; // cl
  char v8; // al
  char v9; // dl
  char v10; // di
  __int64 (__fastcall *v11)(CRoundedRectangleShape *, const struct CMILMatrix *, struct ID2D1Geometry **); // rax
  __int64 result; // rax
  unsigned int v13; // ebx

  v5 = a3;
  *a4 = 0LL;
  v7 = *((_BYTE *)a3 + 65);
  if ( (v7 & 0x20) != 0 || 4 * (v7 & 0xF0) == 0 )
  {
    if ( (v7 & 0x20) != 0 )
    {
      v8 = 1;
    }
    else
    {
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                          (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)a3 + 7) & _xmm) * 61440.0)
                                        + (float)(COERCE_FLOAT(*((_DWORD *)a3 + 3) & _xmm) * 61440.0))
                                + COERCE_FLOAT(*((_DWORD *)a3 + 15) & _xmm))
                        - 1.0) & _xmm) < 0.000081380211 )
      {
        v8 = 1;
        v9 = 48;
      }
      else
      {
        v8 = 0;
        v9 = 16;
      }
      *((_BYTE *)a3 + 65) = v9 | v7 & 0xCF;
    }
  }
  else
  {
    v8 = 0;
  }
  v10 = v8 ^ 1;
  if ( v8 )
  {
    v5 = 0LL;
  }
  v11 = *(__int64 (__fastcall **)(CRoundedRectangleShape *, const struct CMILMatrix *, struct ID2D1Geometry **))(*(_QWORD *)a2 + 24LL);
  if ( v11 == CRoundedRectangleShape::GetD2DGeometry )
  {
    LODWORD(result) = CRoundedRectangleShape::GetD2DGeometry(a2, v5, a4);
  }
  else if ( (char *)v11 == (char *)CRegionShape::GetD2DGeometry )
  {
    LODWORD(result) = CRegionShape::GetD2DGeometry((int **)a2, v5, a4);
  }
  else if ( v11 == CPathSegmentsShape::GetD2DGeometry )
  {
    LODWORD(result) = CPathSegmentsShape::GetD2DGeometry(a2, v5, a4);
  }
  else
  {
    LODWORD(result) = v11(a2, v5, a4);
  }
  v13 = result;
  if ( (int)result < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, result, 0x9F6u, 0LL);
    return v13;
  }
  if ( !a5 )
  {
    return v13;
  }
  *a5 = v10;
  return (unsigned int)result;
}
