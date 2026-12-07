/*
 * XREFs of ?SetOrAppendRectangles@?$CRegionGeometryGeneratedT@VCRegionGeometry@@VCGeometry@@@@AEAAJAEBV?$span@$$CBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@$0?0@gsl@@_N@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$_Insert_counted_range@PEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@?$vector@V?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@V?$allocator@V?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@std@@@std@@@1@PEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@_K@Z
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 */

__int64 __fastcall CRegionGeometryGeneratedT<CRegionGeometry,CGeometry>::SetOrAppendRectangles(
        CResource *this,
        __int64 a2,
        char a3)
{
  __int64 v4; // rax
  char *v5; // rbx
  _DWORD *v6; // rcx
  _DWORD *v7; // rdx
  __int64 v8; // rcx

  if ( !a3 )
  {
    v4 = *((_QWORD *)this + 17);
    if ( v4 != *((_QWORD *)this + 18) )
    {
      *((_QWORD *)this + 18) = v4;
    }
  }
  v5 = (char *)this + 136;
  std::vector<TMilRect_<int,tagRECT,D2D_POINTANDSIZE_L,Mil3DRectL,RectUniqueness::_CMilRectL_>>::_Insert_counted_range<TMilRect_<int,tagRECT,D2D_POINTANDSIZE_L,Mil3DRectL,RectUniqueness::_CMilRectL_> const *>(
    (__int64)this + 136,
    *((_BYTE **)this + 18),
    *(const void **)(a2 + 8),
    (16LL * *(_QWORD *)a2) >> 4);
  *((_BYTE *)this + 160) = 1;
  v6 = *(_DWORD **)v5;
  v7 = (_DWORD *)*((_QWORD *)v5 + 1);
  while ( v6 != v7 )
  {
    if ( !TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::IsEmpty(v6) )
    {
      *((_BYTE *)this + 160) = 0;
      break;
    }
    v6 = (_DWORD *)(v8 + 16);
  }
  CResource::OnPropertyChanged(this);
  return 0LL;
}
