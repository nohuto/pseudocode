/*
 * XREFs of ?GetShapeDataCore@CPathGeometry@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPathSegmentsShape@@QEAA@PEBVCPathData@@@Z
 *     ??1CShapePtr@@QEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     MIDL_user_allocate
 */

__int64 __fastcall CPathGeometry::GetShapeDataCore(
        const struct CPathData **this,
        const struct D2D_SIZE_F *a2,
        struct CShapePtr *a3)
{
  unsigned int v3; // edi
  CPathSegmentsShape *v6; // rax
  CPathSegmentsShape *v7; // rsi

  v3 = 0;
  if ( this[17] )
  {
    v6 = (CPathSegmentsShape *)MIDL_user_allocate(0x18uLL);
    if ( v6 && (v7 = CPathSegmentsShape::CPathSegmentsShape(v6, this[17])) != 0LL )
    {
      CShapePtr::~CShapePtr(a3);
      *(_QWORD *)a3 = v7;
      *((_BYTE *)a3 + 8) = 1;
    }
    else
    {
      v3 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x35u, 0LL);
    }
  }
  return v3;
}
