/*
 * XREFs of ??$_Med3_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@00V_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x1802A10E0
 * Callers:
 *     ??$_Guess_median_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@00V_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x1802A0E74 (--$_Guess_median_unchecked@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::_Med3_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3)
{
  unsigned __int64 result; // rax
  __int128 v5; // xmm2
  __int128 v6; // xmm3
  __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  __int128 v9; // xmm2
  __int128 v10; // xmm3
  __int128 v11; // xmm2
  __int128 v12; // xmm3
  __int64 v13; // rcx

  result = *((_QWORD *)a1 + 4);
  if ( *((_QWORD *)a2 + 4) > result && a2 != a1 )
  {
    v5 = *a2;
    v6 = a2[1];
    *a2 = *a1;
    a2[1] = a1[1];
    *a1 = v5;
    a1[1] = v6;
    result = *((_QWORD *)a1 + 4);
    v7 = *((_QWORD *)a2 + 4);
    *((_QWORD *)a2 + 4) = result;
    *((_QWORD *)a1 + 4) = v7;
  }
  v8 = *((_QWORD *)a2 + 4);
  if ( *((_QWORD *)a3 + 4) > v8 )
  {
    if ( a3 != a2 )
    {
      v9 = *a3;
      v10 = a3[1];
      *a3 = *a2;
      a3[1] = a2[1];
      *a2 = v9;
      a2[1] = v10;
      result = *((_QWORD *)a2 + 4);
      v8 = *((_QWORD *)a3 + 4);
      *((_QWORD *)a3 + 4) = result;
      *((_QWORD *)a2 + 4) = v8;
    }
    if ( v8 > *((_QWORD *)a1 + 4) && a2 != a1 )
    {
      v11 = *a2;
      v12 = a2[1];
      *a2 = *a1;
      a2[1] = a1[1];
      *a1 = v11;
      a1[1] = v12;
      result = *((_QWORD *)a1 + 4);
      v13 = *((_QWORD *)a2 + 4);
      *((_QWORD *)a2 + 4) = result;
      *((_QWORD *)a1 + 4) = v13;
    }
  }
  return result;
}
