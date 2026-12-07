/*
 * XREFs of ?RestoreCursors@CComposition@@QEAAXXZ
 * Callers:
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderCursors@COffScreenRenderTarget@@IEAAJPEAVCDrawingContext@@AEBUMilRenderOptions@@PEBU_D3DCOLORVALUE@@@Z
 *     ?RenderForCapture@CaptureBitsResponse@@IEAAJXZ
 *     ?RenderTargetDirty@COffScreenRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RestoreVisuals@COffScreenRenderTarget@@MEAAXXZ
 * Callees:
 *     ?erase@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CComposition::RestoreCursors(CComposition *this)
{
  __int64 v1; // rbx
  _QWORD *v2; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 773);
  v2 = (_QWORD *)((char *)this + 6176);
  while ( v1 != *v2 )
  {
    v1 -= 48LL;
    if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1) < 0 )
    {
      std::vector<CursorVisualData>::erase((__int64)v2, &v3, v1);
    }
  }
}
