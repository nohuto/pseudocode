/*
 * XREFs of ?GetCursorVisuals@CComposition@@QEAA?BV?$span@$$CBUCursorVisualData@@$0?0@gsl@@XZ
 * Callers:
 *     ?EnsureCursorVisual@CRemoteRenderTarget@@IEAAJXZ
 *     ?GetBackdropSourceRect@CCompositionMagnifierBrush@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@AEBV2@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?RenderCursors@COffScreenRenderTarget@@IEAAJPEAVCDrawingContext@@AEBUMilRenderOptions@@PEBU_D3DCOLORVALUE@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?erase@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@@Z
 *     ?GetVisualNoRef@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     ?terminate@details@gsl@@YAXXZ
 */

gsl::details **__fastcall CComposition::GetCursorVisuals(__int64 a1, gsl::details **a2)
{
  CExcludeVisualReference *v2; // rbx
  CExcludeVisualReference **v3; // r14
  CExcludeVisualReference *v6; // rdi
  gsl::details *v7; // rcx
  gsl::details **v8; // rax
  gsl::details *v9; // rcx
  __int64 v11[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(CExcludeVisualReference **)(a1 + 6176);
  v3 = (CExcludeVisualReference **)(a1 + 6168);
  while ( 1 )
  {
    v6 = *v3;
    if ( v2 == *v3 )
    {
      break;
    }
    v2 = (CExcludeVisualReference *)((char *)v2 - 48);
    if ( !CExcludeVisualReference::GetVisualNoRef(v2) )
    {
      std::vector<CursorVisualData>::erase((__int64)v3, &v12, (__int64)v2);
    }
  }
  gsl::details::extent_type<-1>::extent_type<-1>(
    v11,
    0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(a1 + 6176) - (_QWORD)v6) >> 4));
  if ( v11[0] == -1 || !v6 && v11[0] )
  {
    gsl::details::terminate(v7);
    __debugbreak();
  }
  v8 = (gsl::details **)gsl::details::extent_type<-1>::extent_type<-1>(&v12, v11[0]);
  v9 = *v8;
  *a2 = *v8;
  a2[1] = v6;
  if ( v9 == (gsl::details *)-1LL || !v6 && v9 )
  {
    gsl::details::terminate(v9);
    JUMPOUT(0x180251D4ALL);
  }
  return a2;
}
