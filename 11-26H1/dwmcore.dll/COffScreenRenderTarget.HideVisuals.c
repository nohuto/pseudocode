/*
 * XREFs of ?HideVisuals@COffScreenRenderTarget@@MEAAXXZ
 * Callers:
 *     ?HideVisuals@CCaptureRenderTarget@@MEAAXXZ
 *     ?HideVisuals@CMagnifierRenderTarget@@MEAAXXZ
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

void __fastcall COffScreenRenderTarget::HideVisuals(COffScreenRenderTarget *this)
{
  CCachedImageProducer *v1; // rbx
  CCachedImageProducer *v2; // rcx
  _QWORD *v3; // rax
  CCachedImageProducer *v4; // rbx
  CCachedImageProducer *v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  CExcludeVisualReference *v8; // rax
  _QWORD *v9; // rax
  int (__fastcall ***v10)(_QWORD); // rax
  __int64 v11; // [rsp+30h] [rbp+10h] BYREF
  __int64 v12; // [rsp+38h] [rbp+18h] BYREF
  __int64 v13; // [rsp+40h] [rbp+20h] BYREF

  if ( *((_DWORD *)this + 46) == 1 )
  {
    v1 = (CCachedImageProducer *)(*((_QWORD *)this + 3) + 6168LL);
    CCachedImageProducer::GetSize(v1, &v11);
    while ( 1 )
    {
      v3 = std::vector<CursorVisualData>::begin(v2, &v12);
      if ( std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator==(&v11, v3) )
      {
        break;
      }
      v9 = std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator--(&v11);
      v10 = (int (__fastcall ***)(_QWORD))std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator->((__int64)v9);
      if ( (**v10)(v10) < 0 )
      {
        std::vector<CursorVisualData>::erase((__int64)v1, &v13, v11);
      }
      v2 = v1;
    }
  }
  else if ( *((_DWORD *)this + 46) == 2 )
  {
    v4 = (CCachedImageProducer *)(*((_QWORD *)this + 3) + 6168LL);
    CCachedImageProducer::GetSize(v4, &v11);
    while ( 1 )
    {
      v6 = std::vector<CursorVisualData>::begin(v5, &v12);
      if ( std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator==(&v11, v6) )
      {
        break;
      }
      v7 = std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator--(&v11);
      v8 = (CExcludeVisualReference *)std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator->((__int64)v7);
      if ( (int)CExcludeVisualReference::Hide(v8) < 0 )
      {
        std::vector<CursorVisualData>::erase((__int64)v4, &v13, v11);
      }
      v5 = v4;
    }
  }
}
