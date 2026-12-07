/*
 * XREFs of ??$_Uninitialized_move@PEAUCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@YAPEAUCursorVisualData@@QEAU1@0PEAU1@AEAV?$allocator@UCursorVisualData@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@UCursorVisualData@@@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@AEAAPEAUCursorVisualData@@QEAU2@$$QEAU2@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UCursorVisualData@@@std@@@std@@YAXPEAUCursorVisualData@@QEAU1@AEAV?$allocator@UCursorVisualData@@@0@@Z
 *     ??0CursorVisualData@@QEAA@$$QEAU0@@Z
 */

CursorVisualData *__fastcall std::_Uninitialized_move<CursorVisualData *>(__int64 a1, __int64 a2, CursorVisualData *a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 48LL )
  {
    CursorVisualData::CursorVisualData((__int64)a3, i);
    a3 = (CursorVisualData *)((char *)a3 + 48);
  }
  std::_Destroy_range<std::allocator<CursorVisualData>>(a3, a3);
  return a3;
}
