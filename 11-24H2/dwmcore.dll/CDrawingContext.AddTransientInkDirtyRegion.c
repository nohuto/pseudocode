/*
 * XREFs of ?AddTransientInkDirtyRegion@CDrawingContext@@QEAAXAEBVCRegion@@@Z
 * Callers:
 *     ?DrawFallback@CSuperWetInkScribbleBase@@UEAAJPEAVCDrawingContext@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?_Tidy@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@AEAAXXZ
 *     ?AddRectangles@CRegion@@QEAAXPEBUtagRECT@@I@Z
 *     ?GetRectangles@CRegion@@QEBAIPEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?reserve@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAX_K@Z
 *     std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT______std::back_insert_iterator_std::vector_tagRECT_std::allocator_tagRECT_______lambda_c3c427167b990826593ca3f677af520c___
 */

void __fastcall CDrawingContext::AddTransientInkDirtyRegion(struct FastRegion::Internal::CRgnData **this, int **a2)
{
  __int128 v3; // [rsp+30h] [rbp-30h] BYREF
  __int64 v4; // [rsp+40h] [rbp-20h]
  struct tagRECT *v5[2]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v6; // [rsp+58h] [rbp-8h]
  __int64 v7; // [rsp+70h] [rbp+10h] BYREF

  v4 = 0LL;
  v3 = 0LL;
  CRegion::GetRectangles(a2, (const void **)&v3);
  v6 = 0LL;
  *(_OWORD *)v5 = 0LL;
  std::vector<tagRECT>::reserve((const void **)v5, (__int64)(*((_QWORD *)&v3 + 1) - v3) >> 4);
  std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT______std::back_insert_iterator_std::vector_tagRECT_std::allocator_tagRECT_______lambda_c3c427167b990826593ca3f677af520c___(
    &v7,
    v3,
    *((__int64 *)&v3 + 1),
    (__int64)v5,
    this);
  CRegion::AddRectangles(this + 999, v5[0], v5[1] - v5[0]);
  std::vector<CFragmentIterator::FragmentStackEntry>::_Tidy((__int64)v5);
  std::vector<CFragmentIterator::FragmentStackEntry>::_Tidy((__int64)&v3);
}
