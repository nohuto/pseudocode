/*
 * XREFs of ?HideVisuals@COffScreenRenderTarget@@MEAAXXZ
 * Callers:
 *     ?HideVisuals@CCaptureRenderTarget@@MEAAXXZ
 *     ?HideVisuals@CMagnifierRenderTarget@@MEAAXXZ
 * Callees:
 *     ?erase@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@@Z
 *     ?Hide@CExcludeVisualReference@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall COffScreenRenderTarget::HideVisuals(COffScreenRenderTarget *this)
{
  __int64 v1; // rax
  int (__fastcall ***v2)(_QWORD); // rbx
  _QWORD *v3; // rdi
  __int64 v4; // rax
  CExcludeVisualReference *v5; // rbx
  CExcludeVisualReference **v6; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 49) == 1 )
  {
    v1 = *((_QWORD *)this + 3);
    v2 = *(int (__fastcall ****)(_QWORD))(v1 + 6184);
    v3 = (_QWORD *)(v1 + 6176);
    while ( v2 != (int (__fastcall ***)(_QWORD))*v3 )
    {
      v2 -= 6;
      if ( (**v2)(v2) < 0 )
      {
        std::vector<CursorVisualData>::erase((__int64)v3, &v7, (__int64)v2);
      }
    }
  }
  else if ( *((_DWORD *)this + 49) == 2 )
  {
    v4 = *((_QWORD *)this + 3);
    v5 = *(CExcludeVisualReference **)(v4 + 6184);
    v6 = (CExcludeVisualReference **)(v4 + 6176);
    while ( v5 != *v6 )
    {
      v5 = (CExcludeVisualReference *)((char *)v5 - 48);
      if ( (int)CExcludeVisualReference::Hide(v5) < 0 )
      {
        std::vector<CursorVisualData>::erase((__int64)v6, &v7, (__int64)v5);
      }
    }
  }
}
