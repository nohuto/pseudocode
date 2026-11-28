/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@QEAU10@0V_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x1802A0F1C
 * Callers:
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0_JV_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x1802A17E8 (--$_Sort_unchecked@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@s.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180026510 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$?4U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x18029F50C (--$-4U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@std@@$0A@@-$pair@V.c)
 *     ??$_Move_backward_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAU12@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@PEAU10@00@Z @ 0x1802A11A0 (--$_Move_backward_unchecked@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 */

__int64 __fastcall std::_Insertion_sort_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rdi
  __int128 v5; // xmm1
  __int64 v6; // rcx
  __int128 v7; // xmm0
  unsigned __int64 v8; // r14
  __int64 j; // rbx
  _OWORD v11[2]; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v12; // [rsp+40h] [rbp-28h]

  if ( a1 != a2 )
  {
    for ( i = a1 + 40; i != a2; i += 40LL )
    {
      v5 = *(_OWORD *)i;
      v6 = i;
      v7 = *(_OWORD *)(i + 16);
      *(_QWORD *)(i + 16) = 0LL;
      *(_QWORD *)(i + 24) = 7LL;
      *(_WORD *)i = 0;
      v8 = *(_QWORD *)(i + 32);
      v11[0] = v5;
      v12 = v8;
      v11[1] = v7;
      if ( v8 <= *(_QWORD *)(a1 + 32) )
      {
        for ( j = i; ; v6 = j )
        {
          j -= 40LL;
          if ( v8 <= *(_QWORD *)(j + 32) )
            break;
          std::pair<std::wstring,unsigned __int64>::operator=<std::pair<std::wstring,unsigned __int64>,0>(v6, j);
        }
      }
      else
      {
        std::_Move_backward_unchecked<std::pair<std::wstring,unsigned __int64> *,std::pair<std::wstring,unsigned __int64> *>(
          a1,
          i,
          i + 40);
        v6 = a1;
      }
      std::pair<std::wstring,unsigned __int64>::operator=<std::pair<std::wstring,unsigned __int64>,0>(v6, (__int64)v11);
      std::wstring::_Tidy_deallocate((__int64)v11);
    }
  }
  return a2;
}
