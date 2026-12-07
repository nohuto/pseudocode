/*
 * XREFs of ?FindCursorVisual@CComposition@@QEAAPEAVCExcludeVisualReference@@PEBVCVisual@@@Z
 * Callers:
 *     ?AddCursorVisual@CComposition@@QEAAJPEAVCVisual@@V?$optional@UtagPOINT@@@std@@@Z
 * Callees:
 *     ??8?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@std@@QEBA_NAEBV01@@Z
 *     ??C?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@std@@QEBAPEAUCursorVisualData@@XZ
 *     ??F?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@std@@QEAAAEAV01@XZ
 *     ?begin@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@XZ
 *     ?erase@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@@Z
 *     ?GetSize@CCachedImageProducer@@UEBA?AUD2D_SIZE_U@@XZ
 *     ?GetVisualNoRef@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 */

struct CExcludeVisualReference *__fastcall CComposition::FindCursorVisual(CComposition *this, const struct CVisual *a2)
{
  _QWORD *v2; // rbx
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  CExcludeVisualReference *v6; // rdi
  const struct CVisual *VisualNoRef; // rax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v2 = (_QWORD *)((char *)this + 6168);
  CCachedImageProducer::GetSize((CComposition *)((char *)this + 6168), &v9);
  while ( 1 )
  {
    v4 = std::vector<CursorVisualData>::begin(v2, &v10);
    if ( std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator==(&v9, v4) )
    {
      break;
    }
    v5 = std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator--(&v9);
    v6 = (CExcludeVisualReference *)std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator->((__int64)v5);
    VisualNoRef = CExcludeVisualReference::GetVisualNoRef(v6);
    if ( VisualNoRef )
    {
      if ( VisualNoRef == a2 )
      {
        return v6;
      }
    }
    else
    {
      std::vector<CursorVisualData>::erase((__int64)v2, &v11, v9);
    }
  }
  return 0LL;
}
