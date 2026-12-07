/*
 * XREFs of ?FindCursorVisual@CComposition@@QEAAPEAVCExcludeVisualReference@@PEBVCVisual@@@Z
 * Callers:
 *     ?AddCursorVisual@CComposition@@QEAAJPEAVCVisual@@V?$optional@UtagPOINT@@@std@@@Z
 * Callees:
 *     ?erase@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@@Z
 *     ?GetVisualNoRef@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 */

struct CExcludeVisualReference *__fastcall CComposition::FindCursorVisual(CComposition *this, const struct CVisual *a2)
{
  CExcludeVisualReference *v2; // rbx
  CExcludeVisualReference **v3; // rdi
  const struct CVisual *VisualNoRef; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CExcludeVisualReference *)*((_QWORD *)this + 773);
  v3 = (CExcludeVisualReference **)((char *)this + 6176);
  while ( v2 != *v3 )
  {
    v2 = (CExcludeVisualReference *)((char *)v2 - 48);
    VisualNoRef = CExcludeVisualReference::GetVisualNoRef(v2);
    if ( VisualNoRef )
    {
      if ( VisualNoRef == a2 )
      {
        return v2;
      }
    }
    else
    {
      std::vector<CursorVisualData>::erase((__int64)v3, &v7, (__int64)v2);
    }
  }
  return 0LL;
}
