/*
 * XREFs of ??$_Guess_median_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@00V_lambda_c64cf85db19960042912251fc75bc007_@@@Z
 * Callers:
 *     ??$_Partition_by_median_guess_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YA?AU?$pair@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAU12@@0@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0V_lambda_c64cf85db19960042912251fc75bc007_@@@Z
 * Callees:
 *     ??$_Med3_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@00V_lambda_c64cf85db19960042912251fc75bc007_@@@Z
 */

unsigned __int64 __fastcall std::_Guess_median_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3)
{
  __int128 *v4; // rdi
  signed __int64 v5; // rax
  __int64 v6; // rax
  __int128 *v7; // rbx
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 v10; // r10
  __int128 *v11; // rdx

  v4 = a3;
  v5 = 0xCCCCCCCCCCCCCCCDuLL * (((char *)a3 - (char *)a1) >> 3);
  if ( v5 > 40 )
  {
    v6 = 5 * ((v5 + 1) >> 3);
    v7 = (__int128 *)((char *)a1 + 8 * v6);
    std::_Med3_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
      a1,
      v7,
      &a1[v6]);
    std::_Med3_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
      (__int128 *)((char *)a2 - v8),
      a2,
      (__int128 *)((char *)a2 + v8));
    std::_Med3_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
      (__int128 *)((char *)v4 - v9),
      (__int128 *)((char *)v4 - v10),
      v4);
    a1 = v7;
    a3 = v11;
  }
  return std::_Med3_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
           a1,
           a2,
           a3);
}
