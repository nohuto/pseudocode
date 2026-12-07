/*
 * XREFs of ?ShowHideCursors@CComposition@@IEAAX_N@Z
 * Callers:
 *     ?RenderCursors@COffScreenRenderTarget@@IEAAJPEAVCDrawingContext@@AEBUMilRenderOptions@@PEBU_D3DCOLORVALUE@@@Z
 * Callees:
 *     ?erase@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@@Z
 *     ?Hide@CExcludeVisualReference@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CComposition::ShowHideCursors(CComposition *this, char a2)
{
  CExcludeVisualReference *v2; // rbx
  CExcludeVisualReference **v3; // rdi
  int v5; // eax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CExcludeVisualReference *)*((_QWORD *)this + 773);
  v3 = (CExcludeVisualReference **)((char *)this + 6176);
  while ( v2 != *v3 )
  {
    v2 = (CExcludeVisualReference *)((char *)v2 - 48);
    if ( a2 )
    {
      v5 = (**(__int64 (__fastcall ***)(CExcludeVisualReference *))v2)(v2);
    }
    else
    {
      v5 = CExcludeVisualReference::Hide(v2);
    }
    if ( v5 < 0 )
    {
      std::vector<CursorVisualData>::erase((__int64)v3, &v6, (__int64)v2);
    }
  }
}
