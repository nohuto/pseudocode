/*
 * XREFs of ??$_Emplace_reallocate@UCursorVisualData@@@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@AEAAPEAUCursorVisualData@@QEAU2@$$QEAU2@@Z
 * Callers:
 *     ?AddCursorVisual@CComposition@@QEAAJPEAVCVisual@@V?$optional@UtagPOINT@@@std@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UCursorVisualData@@@std@@@std@@YAXPEAUCursorVisualData@@QEAU1@AEAV?$allocator@UCursorVisualData@@@0@@Z
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@YAPEAUCursorVisualData@@QEAU1@0PEAU1@AEAV?$allocator@UCursorVisualData@@@0@@Z
 *     ??0CursorVisualData@@QEAA@$$QEAU0@@Z
 */

char *__fastcall std::vector<CursorVisualData>::_Emplace_reallocate<CursorVisualData>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v4; // rdi
  __int64 v7; // r12
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  SIZE_T size_of; // rax
  CursorVisualData *v13; // rsi
  __int64 v14; // rdx
  CursorVisualData *v15; // r8
  __int64 v16; // rcx
  char *result; // rax

  v4 = 0x555555555555555LL;
  v7 = (a2 - *a1) / 48;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 4);
  if ( v8 == 0x555555555555555LL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v9 = v8 + 1;
  v10 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 4);
  v11 = v10 >> 1;
  if ( v10 <= 0x555555555555555LL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v4 = v9;
    }
  }
  size_of = std::_Get_size_of_n<48>(v4);
  v13 = (CursorVisualData *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  CursorVisualData::CursorVisualData((__int64)v13 + 48 * v7, a3);
  v14 = a1[1];
  v15 = v13;
  v16 = *a1;
  if ( a2 != v14 )
  {
    std::_Uninitialized_move<CursorVisualData *>(v16, a2, v13);
    v14 = a1[1];
    v15 = (CursorVisualData *)((char *)v13 + 48 * v7 + 48);
    v16 = a2;
  }
  std::_Uninitialized_move<CursorVisualData *>(v16, v14, v15);
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<CursorVisualData>>((CursorVisualData *)*a1, (CursorVisualData *)a1[1]);
    std::_Deallocate<16,0>((_QWORD *)*a1, 16 * ((a1[2] - *a1) >> 4));
  }
  *a1 = (__int64)v13;
  result = (char *)v13 + 48 * v7;
  a1[1] = (__int64)v13 + 48 * v9;
  a1[2] = (__int64)v13 + 48 * v4;
  return result;
}
