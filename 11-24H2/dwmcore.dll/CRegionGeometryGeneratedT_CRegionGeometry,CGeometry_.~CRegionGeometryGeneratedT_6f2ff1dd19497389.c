/*
 * XREFs of ??1?$CRegionGeometryGeneratedT@VCRegionGeometry@@VCGeometry@@@@UEAA@XZ
 * Callers:
 *     ??_GCRegionGeometry@@UEAAPEAXI@Z
 * Callees:
 *     ??1CGeometry@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall CRegionGeometryGeneratedT<CRegionGeometry,CGeometry>::~CRegionGeometryGeneratedT<CRegionGeometry,CGeometry>(
        CGeometry *this)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)*((_QWORD *)this + 17);
  if ( v2 )
  {
    if ( ((*((_QWORD *)this + 19) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)v2 - *(v2 - 1) - 8 > 0x1F )
      {
        _invalid_parameter_noinfo_noreturn();
      }
      v2 = (_QWORD *)*(v2 - 1);
    }
    operator delete(v2);
    *((_QWORD *)this + 17) = 0LL;
    *((_QWORD *)this + 18) = 0LL;
    *((_QWORD *)this + 19) = 0LL;
  }
  CGeometry::~CGeometry((struct CResource **)this);
}
