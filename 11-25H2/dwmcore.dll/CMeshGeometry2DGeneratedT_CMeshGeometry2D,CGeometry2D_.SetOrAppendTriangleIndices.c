/*
 * XREFs of ?SetOrAppendTriangleIndices@?$CMeshGeometry2DGeneratedT@VCMeshGeometry2D@@VCGeometry2D@@@@AEAAJAEBV?$span@$$CBH$0?0@gsl@@_N@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$_Insert_counted_range@PEBH@?$vector@HV?$allocator@H@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@1@PEBH_K@Z
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 */

__int64 __fastcall CMeshGeometry2DGeneratedT<CMeshGeometry2D,CGeometry2D>::SetOrAppendTriangleIndices(
        CResource *this,
        __int64 a2,
        char a3)
{
  __int64 v4; // rax

  if ( !a3 )
  {
    v4 = *((_QWORD *)this + 18);
    if ( v4 != *((_QWORD *)this + 19) )
    {
      *((_QWORD *)this + 19) = v4;
    }
  }
  std::vector<int>::_Insert_counted_range<int const *>(
    (_QWORD *)this + 18,
    *((_BYTE **)this + 19),
    *(const void **)(a2 + 8),
    (4LL * *(_QWORD *)a2) >> 2);
  CResource::OnPropertyChanged(this);
  return 0LL;
}
