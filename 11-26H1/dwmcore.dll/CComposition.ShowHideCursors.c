/*
 * XREFs of ?ShowHideCursors@CComposition@@IEAAX_N@Z
 * Callers:
 *     ?RenderCursors@COffScreenRenderTarget@@IEAAJPEAVCDrawingContext@@AEBUMilRenderOptions@@PEBU_D3DCOLORVALUE@@@Z
 * Callees:
 *     ??8?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@std@@QEBA_NAEBV01@@Z
 *     ??C?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@std@@QEBAPEAUCursorVisualData@@XZ
 *     ??F?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@std@@QEAAAEAV01@XZ
 *     ?begin@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@XZ
 *     ?erase@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@@Z
 *     ?GetSize@CCachedImageProducer@@UEBA?AUD2D_SIZE_U@@XZ
 *     ?Hide@CExcludeVisualReference@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CComposition::ShowHideCursors(CComposition *this, char a2)
{
  char *v2; // rbx
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  CExcludeVisualReference *v6; // rax
  int v7; // eax
  _QWORD *v8; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF

  v2 = (char *)this + 6168;
  CCachedImageProducer::GetSize((CComposition *)((char *)this + 6168), &v9);
  while ( 1 )
  {
    v8 = std::vector<CursorVisualData>::begin(v4, &v10);
    if ( std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator==(&v9, v8) )
    {
      break;
    }
    v5 = std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator--(&v9);
    v6 = (CExcludeVisualReference *)std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator->((__int64)v5);
    if ( a2 )
    {
      v7 = (**(__int64 (__fastcall ***)(CExcludeVisualReference *))v6)(v6);
    }
    else
    {
      v7 = CExcludeVisualReference::Hide(v6);
    }
    if ( v7 < 0 )
    {
      std::vector<CursorVisualData>::erase((__int64)v2, &v11, v9);
    }
    v4 = v2;
  }
}
