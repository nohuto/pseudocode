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
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall CComposition::GetCursorVisuals(__int64 a1, __int64 *a2)
{
  CExcludeVisualReference *v2; // rbx
  CExcludeVisualReference **v3; // r14
  CExcludeVisualReference *v6; // rdi
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 v10[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(CExcludeVisualReference **)(a1 + 6184);
  v3 = (CExcludeVisualReference **)(a1 + 6176);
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
      std::vector<CursorVisualData>::erase((__int64)v3, &v11, (__int64)v2);
    }
  }
  gsl::details::extent_type<-1>::extent_type<-1>(
    v10,
    0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(a1 + 6184) - (_QWORD)v6) >> 4));
  if ( v10[0] == -1 || !v6 && v10[0] )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
  }
  v7 = gsl::details::extent_type<-1>::extent_type<-1>(&v11, v10[0]);
  v8 = *v7;
  *a2 = *v7;
  a2[1] = (__int64)v6;
  if ( v8 == -1 || !v6 && v8 )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  return a2;
}
