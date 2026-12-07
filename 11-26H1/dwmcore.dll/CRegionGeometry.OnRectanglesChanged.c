/*
 * XREFs of ?OnRectanglesChanged@CRegionGeometry@@QEAAXXZ
 * Callers:
 *     ?AppendRectangles@?$CRegionGeometryGeneratedT@VCRegionGeometry@@VCGeometry@@@@QEAAJAEBV?$span@$$CBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@$0?0@gsl@@@Z
 *     ?SetOrAppendRectangles@?$CRegionGeometryGeneratedT@VCRegionGeometry@@VCGeometry@@@@AEAAJAEBV?$span@$$CBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@$0?0@gsl@@_N@Z
 * Callees:
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRegionGeometry::OnRectanglesChanged(CRegionGeometry *this)
{
  CRegionGeometry *v1; // r9
  _DWORD *i; // rcx
  __int64 v3; // rcx

  v1 = this;
  *((_BYTE *)this + 160) = 1;
  for ( i = (_DWORD *)*((_QWORD *)this + 17); i != *((_DWORD **)v1 + 18); i = (_DWORD *)(v3 + 16) )
  {
    if ( !TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IsEmpty(i) )
    {
      *((_BYTE *)v1 + 160) = 0;
      break;
    }
  }
  (*(void (__fastcall **)(CRegionGeometry *, _QWORD, _QWORD))(*(_QWORD *)v1 + 80LL))(v1, 0LL, 0LL);
}
