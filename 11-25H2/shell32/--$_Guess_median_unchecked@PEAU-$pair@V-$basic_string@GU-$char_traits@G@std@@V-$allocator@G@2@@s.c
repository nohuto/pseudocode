/*
 * XREFs of ??$_Guess_median_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@00V_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x1802A0E74
 * Callers:
 *     ??$_Partition_by_median_guess_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YA?AU?$pair@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAU12@@0@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0V_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x1802A11F0 (--$_Partition_by_median_guess_unchecked@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 * Callees:
 *     ??$_Med3_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@00V_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x1802A10E0 (--$_Med3_unchecked@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@s.c)
 */

__int64 __fastcall std::_Guess_median_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdi
  signed __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 v10; // r10
  __int64 v11; // rdx

  v4 = a3;
  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((a3 - a1) >> 3);
  if ( v5 > 40 )
  {
    v6 = 5 * ((v5 + 1) >> 3);
    v7 = 8 * v6 + a1;
    std::_Med3_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
      a1,
      v7,
      16 * v6 + a1);
    std::_Med3_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
      a2 - v8,
      a2,
      v8 + a2);
    std::_Med3_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
      v4 - v9,
      v4 - v10,
      v4);
    a1 = v7;
    a3 = v11;
  }
  return std::_Med3_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
           a1,
           a2,
           a3);
}
