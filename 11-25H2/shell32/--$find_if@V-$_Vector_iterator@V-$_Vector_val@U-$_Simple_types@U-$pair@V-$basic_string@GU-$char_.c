/*
 * XREFs of ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@std@@V_lambda_d083f5b37182685e1adaf36d7df53482_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@0@V10@V10@V_lambda_d083f5b37182685e1adaf36d7df53482_@@@Z @ 0x1802A1EA8
 * Callers:
 *     ?UpdateConsolidatedAppsHistory@DragTrayAppHistory@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802AAFD4 (-UpdateConsolidatedAppsHistory@DragTrayAppHistory@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180189FBC (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 */

__int64 **__fastcall std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::pair<std::wstring,unsigned __int64>>>>,_lambda_d083f5b37182685e1adaf36d7df53482_>(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4)
{
  __int64 v4; // r10
  __int64 *v5; // rbx
  _WORD *v7; // r8
  __int64 v8; // rcx
  __int64 *v9; // r11

  v4 = a4;
  v5 = a2;
  if ( a2 != a3 )
  {
    do
    {
      v7 = (_WORD *)v4;
      if ( *(_QWORD *)(v4 + 24) > 7uLL )
        v7 = *(_WORD **)v4;
      v8 = (__int64)v5;
      if ( (unsigned __int64)v5[3] > 7 )
        v8 = *v5;
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(v8, v5[2], v7, *(_QWORD *)(v4 + 16))
        && v5[4] == *(_QWORD *)(v4 + 32) )
      {
        break;
      }
      v5 += 5;
    }
    while ( v5 != v9 );
  }
  *a1 = v5;
  return a1;
}
