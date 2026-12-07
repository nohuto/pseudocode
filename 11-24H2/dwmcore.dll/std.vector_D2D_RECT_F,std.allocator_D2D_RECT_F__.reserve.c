/*
 * XREFs of ?reserve@?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@QEAAX_K@Z
 * Callers:
 *     ?RenderMoveRectHintOverlay@@YAJPEAVIOverlayMonitorTarget@@PEAVCDrawingContext@@AEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ?_Change_array@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXQEAUtagRECT@@_K1@Z
 *     ?_Xlength@?$vector@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@2@@std@@CAXXZ
 *     memmove_0
 */

void __fastcall std::vector<D2D_RECT_F>::reserve(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rdi
  SIZE_T size_of; // rax
  void *v6; // rbx

  if ( a2 > (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    {
      std::vector<std::unique_ptr<CCachedVisualImage::CCachedTarget>>::_Xlength();
    }
    v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4;
    size_of = std::_Get_size_of_n<16>(a2);
    v6 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    memmove_0(v6, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    std::vector<tagRECT>::_Change_array(a1, (__int64)v6, v4, a2);
  }
}
