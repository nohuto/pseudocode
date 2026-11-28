/*
 * XREFs of ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0_JV_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x18029FCD8
 * Callers:
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0_JV_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x18029FCD8 (--$_Sort_unchecked@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@s.c)
 *     ?UpdateConsolidatedAppsHistory@DragTrayAppHistory@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802A9784 (-UpdateConsolidatedAppsHistory@DragTrayAppHistory@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     ??$_Insertion_sort_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@QEAU10@0V_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x18029F40C (--$_Insertion_sort_unchecked@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 *     ??$_Make_heap_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0V_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x18029F4F8 (--$_Make_heap_unchecked@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ??$_Partition_by_median_guess_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YA?AU?$pair@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAU12@@0@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0V_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x18029F6E0 (--$_Partition_by_median_guess_unchecked@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ??$_Pop_heap_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0V_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x18029FA5C (--$_Pop_heap_unchecked@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0_JV_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x18029FCD8 (--$_Sort_unchecked@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@s.c)
 */

__int64 __fastcall std::_Sort_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
        unsigned __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        char a4)
{
  __int64 v8; // r9
  __int64 result; // rax
  unsigned __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v11; // [rsp+28h] [rbp-10h]

  while ( 1 )
  {
    if ( (__int64)(a2 - a1) < 1320 )
      return std::_Insertion_sort_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
               a1,
               a2);
    if ( a3 <= 0 )
      break;
    std::_Partition_by_median_guess_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
      &v10,
      a1,
      a2);
    LOBYTE(v8) = a4;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)(0xCCCCCCCCCCCCCCCDuLL * ((__int64)(v10 - a1) >> 3)) >= (__int64)(0xCCCCCCCCCCCCCCCDuLL
                                                                                  * ((__int64)(a2 - v11) >> 3)) )
    {
      std::_Sort_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
        v11,
        a2,
        a3,
        v8);
      a2 = v10;
    }
    else
    {
      std::_Sort_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
        a1,
        v10,
        a3,
        v8);
      a1 = v11;
    }
  }
  std::_Make_heap_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
    a1,
    a2,
    a4);
  do
  {
    std::_Pop_heap_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
      a1,
      a2);
    a2 -= 40LL;
    result = a2 - a1;
  }
  while ( (__int64)(a2 - a1) >= 80 );
  return result;
}
