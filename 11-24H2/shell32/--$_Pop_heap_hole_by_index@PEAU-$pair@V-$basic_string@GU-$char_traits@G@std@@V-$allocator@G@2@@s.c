/*
 * XREFs of ??$_Pop_heap_hole_by_index@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@U12@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@_J1$$QEAU10@V_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x18029F974
 * Callers:
 *     ??$_Make_heap_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0V_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x18029F4F8 (--$_Make_heap_unchecked@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ??$_Pop_heap_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0V_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x18029FA5C (--$_Pop_heap_unchecked@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 * Callees:
 *     ??$?4U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x18029D9FC (--$-4U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@std@@$0A@@-$pair@V.c)
 */

__int64 __fastcall std::_Pop_heap_hole_by_index<std::pair<std::wstring,unsigned __int64> *,std::pair<std::wstring,unsigned __int64>,_lambda_c64cf85db19960042912251fc75bc007_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rbp
  __int64 v7; // r9
  __int64 i; // rbx
  __int64 v11; // rbx
  __int64 v12; // rdx

  v5 = (a3 - 1) >> 1;
  v7 = a2;
  for ( i = a2; i < v5; v7 = i )
  {
    i = (__PAIR128__(2 * i + 2, *(_QWORD *)(a1 + 80 * i + 72)) - *(unsigned __int64 *)(a1 + 80 * i + 112)) >> 64;
    std::pair<std::wstring,unsigned __int64>::operator=<std::pair<std::wstring,unsigned __int64>,0>(
      a1 + 40 * v7,
      a1 + 40 * i);
  }
  if ( i == v5 && (a3 & 1) == 0 )
  {
    std::pair<std::wstring,unsigned __int64>::operator=<std::pair<std::wstring,unsigned __int64>,0>(
      a1 + 40 * v7,
      a1 + 40 * (a3 - 1));
    v7 = a3 - 1;
  }
  if ( a2 < v7 )
  {
    do
    {
      v11 = (v7 - 1) >> 1;
      v12 = a1 + 40 * v11;
      if ( *(_QWORD *)(v12 + 32) <= *(_QWORD *)(a4 + 32) )
        break;
      std::pair<std::wstring,unsigned __int64>::operator=<std::pair<std::wstring,unsigned __int64>,0>(a1 + 40 * v7, v12);
      v7 = v11;
    }
    while ( a2 < v11 );
  }
  return std::pair<std::wstring,unsigned __int64>::operator=<std::pair<std::wstring,unsigned __int64>,0>(
           a1 + 40 * v7,
           a4);
}
