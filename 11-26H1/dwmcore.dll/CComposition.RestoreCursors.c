/*
 * XREFs of ?RestoreCursors@CComposition@@QEAAXXZ
 * Callers:
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderCursors@COffScreenRenderTarget@@IEAAJPEAVCDrawingContext@@AEBUMilRenderOptions@@PEBU_D3DCOLORVALUE@@@Z
 *     ?RenderForCapture@CaptureBitsResponse@@IEAAJXZ
 *     ?RenderTargetDirty@COffScreenRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RestoreVisuals@COffScreenRenderTarget@@MEAAXXZ
 * Callees:
 *     ??8?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@std@@QEBA_NAEBV01@@Z
 *     ??C?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@std@@QEBAPEAUCursorVisualData@@XZ
 *     ??F?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@std@@QEAAAEAV01@XZ
 *     ?begin@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@XZ
 *     ?erase@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@@Z
 *     ?GetSize@CCachedImageProducer@@UEBA?AUD2D_SIZE_U@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CComposition::RestoreCursors(CComposition *this)
{
  char *v1; // rbx
  _QWORD *v2; // rcx
  _QWORD *v3; // rax
  __int64 v4; // rax
  _QWORD *v5; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v1 = (char *)this + 6168;
  CCachedImageProducer::GetSize((CComposition *)((char *)this + 6168), &v6);
  while ( 1 )
  {
    v5 = std::vector<CursorVisualData>::begin(v2, &v7);
    if ( std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator==(&v6, v5) )
    {
      break;
    }
    v3 = std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator--(&v6);
    v4 = std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator->((__int64)v3);
    if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4) < 0 )
    {
      std::vector<CursorVisualData>::erase((__int64)v1, &v8, v6);
    }
    v2 = v1;
  }
}
