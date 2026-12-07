/*
 * XREFs of ?reserve@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAX_K@Z
 * Callers:
 *     ?AddTransientInkDirtyRegion@CDrawingContext@@QEAAXAEBVCRegion@@@Z
 *     ?AppendMoveRectHintsToDirtyRects@COverlayContext@@IEAA?AV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEBV23@@Z
 *     ?CalculateMoveRectHints@COverlayContext@@IEAA?AV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@XZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ?_Xlength@?$vector@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@2@@std@@CAXXZ
 *     memmove_0
 */

void __fastcall std::vector<tagRECT>::reserve(const void **a1, unsigned __int64 a2)
{
  signed __int64 v4; // rsi
  SIZE_T size_of; // rax
  char *v6; // rbp

  if ( a2 > ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 4 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    {
      std::vector<std::unique_ptr<CCachedVisualImage::CCachedTarget>>::_Xlength();
    }
    v4 = (_BYTE *)a1[1] - (_BYTE *)*a1;
    size_of = std::_Get_size_of_n<16>(a2);
    v6 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    memmove_0(v6, *a1, (_BYTE *)a1[1] - (_BYTE *)*a1);
    if ( *a1 )
    {
      std::_Deallocate<16,0>(*a1, ((_BYTE *)a1[2] - (_BYTE *)*a1) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    *a1 = v6;
    a1[1] = &v6[v4 & 0xFFFFFFFFFFFFFFF0uLL];
    a1[2] = &v6[16 * a2];
  }
}
