/*
 * XREFs of ?SetOrAppendSourceRectangles@?$CAtlasedRectsMeshGeneratedT@VCAtlasedRectsMesh@@VCResource@@@@AEAAJAEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@_N@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$_Insert_counted_range@PEBUD2D_RECT_F@@@?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UD2D_RECT_F@@@std@@@std@@@1@PEBUD2D_RECT_F@@_K@Z
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 */

__int64 __fastcall CAtlasedRectsMeshGeneratedT<CAtlasedRectsMesh,CResource>::SetOrAppendSourceRectangles(
        CResource *this,
        __int64 a2,
        char a3)
{
  __int64 v4; // rax

  if ( !a3 )
  {
    v4 = *((_QWORD *)this + 10);
    if ( v4 != *((_QWORD *)this + 11) )
    {
      *((_QWORD *)this + 11) = v4;
    }
  }
  std::vector<D2D_RECT_F>::_Insert_counted_range<D2D_RECT_F const *>(
    (__int64)this + 80,
    *((char **)this + 11),
    *(const void **)(a2 + 8),
    (16LL * *(_QWORD *)a2) >> 4);
  *((_BYTE *)this + 144) = 1;
  CResource::OnPropertyChanged(this);
  return 0LL;
}
