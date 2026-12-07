/*
 * XREFs of ?AddTransientInkDirtyRegion@CDrawingContext@@QEAAXAEBVCRegion@@@Z
 * Callers:
 *     ?DrawFallback@CSuperWetInkScribbleBase@@UEAAJPEAVCDrawingContext@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Reallocate@$0A@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXAEA_K@Z
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 *     ?AddRectangles@CRegion@@QEAAXPEBUtagRECT@@I@Z
 *     ?GetRectangles@CRegion@@QEBAIPEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT______std::back_insert_iterator_std::vector_tagRECT_std::allocator_tagRECT_______CDrawingContext::AddTransientInkDirtyRegion_::_2_::_lambda_1___
 */

void __fastcall CDrawingContext::AddTransientInkDirtyRegion(FastRegion::CRegion **this, int **a2)
{
  int *v3; // r8
  int *v4; // rdx
  unsigned __int64 v5; // rax
  struct tagRECT *v6[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h]
  __int128 v8; // [rsp+48h] [rbp-18h] BYREF
  __int64 v9; // [rsp+58h] [rbp-8h]
  unsigned __int64 v10; // [rsp+80h] [rbp+20h] BYREF

  v9 = 0LL;
  v8 = 0LL;
  CRegion::GetRectangles(a2, (__int64)&v8);
  v3 = (int *)*((_QWORD *)&v8 + 1);
  v4 = (int *)v8;
  v7 = 0LL;
  v5 = (__int64)(*((_QWORD *)&v8 + 1) - v8) >> 4;
  v10 = v5;
  *(_OWORD *)v6 = 0LL;
  if ( v5 )
  {
    if ( v5 > 0xFFFFFFFFFFFFFFFLL )
    {
      std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
    }
    std::vector<tagRECT>::_Reallocate<0>((void **)v6, &v10);
    v3 = (int *)*((_QWORD *)&v8 + 1);
    v4 = (int *)v8;
  }
  std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT______std::back_insert_iterator_std::vector_tagRECT_std::allocator_tagRECT_______CDrawingContext::AddTransientInkDirtyRegion_::_2_::_lambda_1___(
    &v10,
    v4,
    v3,
    (__int64)v6,
    (__int64)this);
  CRegion::AddRectangles(this + 999, v6[0], v6[1] - v6[0]);
  if ( v6[0] )
  {
    std::_Deallocate<16>(v6[0], (v7 - (unsigned __int64)v6[0]) & 0xFFFFFFFFFFFFFFF0uLL);
    v7 = 0LL;
    *(_OWORD *)v6 = 0LL;
  }
  if ( (_QWORD)v8 )
  {
    std::_Deallocate<16>((void *)v8, (v9 - v8) & 0xFFFFFFFFFFFFFFF0uLL);
  }
}
