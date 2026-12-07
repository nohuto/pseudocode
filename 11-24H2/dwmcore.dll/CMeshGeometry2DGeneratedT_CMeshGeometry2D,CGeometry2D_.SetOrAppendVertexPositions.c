/*
 * XREFs of ?SetOrAppendVertexPositions@?$CMeshGeometry2DGeneratedT@VCMeshGeometry2D@@VCGeometry2D@@@@AEAAJAEBV?$span@$$CBUD2D_POINT_3F@@$0?0@gsl@@_N@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$insert@PEBUD2D_POINT_3F@@$0A@@?$vector@UD2D_POINT_3F@@V?$allocator@UD2D_POINT_3F@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UD2D_POINT_3F@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UD2D_POINT_3F@@@std@@@std@@@1@PEBUD2D_POINT_3F@@1@Z
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 */

__int64 __fastcall CMeshGeometry2DGeneratedT<CMeshGeometry2D,CGeometry2D>::SetOrAppendVertexPositions(
        CResource *this,
        __int64 a2,
        char a3)
{
  __int64 v4; // rax
  __int64 v6; // [rsp+58h] [rbp+20h] BYREF

  if ( !a3 )
  {
    v4 = *((_QWORD *)this + 12);
    if ( v4 != *((_QWORD *)this + 13) )
    {
      *((_QWORD *)this + 13) = v4;
    }
  }
  std::vector<D2D_POINT_3F>::insert<D2D_POINT_3F const *,0>(
    (_QWORD *)this + 12,
    &v6,
    *((_BYTE **)this + 13),
    *(const void **)(a2 + 8),
    *(_QWORD *)(a2 + 8) + 12LL * *(_QWORD *)a2);
  CResource::OnPropertyChanged(this);
  return 0LL;
}
