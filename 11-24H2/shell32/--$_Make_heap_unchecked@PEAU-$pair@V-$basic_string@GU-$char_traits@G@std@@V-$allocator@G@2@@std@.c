/*
 * XREFs of ??$_Make_heap_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0V_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x18029F4F8
 * Callers:
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0_JV_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x18029FCD8 (--$_Sort_unchecked@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@s.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180081630 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$_Pop_heap_hole_by_index@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@U12@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@_J1$$QEAU10@V_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x18029F974 (--$_Pop_heap_hole_by_index@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 */

__int64 __fastcall std::_Make_heap_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 result; // rax
  signed __int64 v5; // rsi
  __int64 v7; // rdi
  __int64 v8; // r14
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  int v11; // [rsp+20h] [rbp-68h]
  _OWORD v12[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v13; // [rsp+50h] [rbp-38h]

  result = 0xCCCCCCCCCCCCCCCDuLL;
  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((a2 - a1) >> 3);
  v7 = v5 >> 1;
  if ( v5 >> 1 > 0 )
  {
    v8 = a1 - 40 + 40 * v7;
    do
    {
      v9 = *(_OWORD *)v8;
      --v7;
      v10 = *(_OWORD *)(v8 + 16);
      *(_QWORD *)(v8 + 16) = 0LL;
      *(_QWORD *)(v8 + 24) = 7LL;
      *(_WORD *)v8 = 0;
      v13 = *(_QWORD *)(v8 + 32);
      v12[0] = v9;
      LOBYTE(v11) = a3;
      v12[1] = v10;
      std::_Pop_heap_hole_by_index<std::pair<std::wstring,unsigned __int64> *,std::pair<std::wstring,unsigned __int64>,_lambda_c64cf85db19960042912251fc75bc007_>(
        a1,
        v7,
        v5,
        v12,
        v11);
      result = std::wstring::_Tidy_deallocate((__int64)v12);
      v8 -= 40LL;
    }
    while ( v7 > 0 );
  }
  return result;
}
