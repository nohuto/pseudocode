/*
 * XREFs of ??$_Assign_counted_range@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@_K@Z
 * Callers:
 *     ??4?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z
 * Callees:
 *     ??$?4U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAAAEAU01@AEBU01@@Z
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@0@@Z
 *     ??$_Uninitialized_copy_n@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@PEAU10@_K0AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@0@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAX_K@Z
 */

__int64 __fastcall std::vector<std::pair<std::wstring,std::wstring>>::_Assign_counted_range<std::pair<std::wstring,std::wstring> *>(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // rbp
  _QWORD *v7; // r8
  unsigned __int64 v8; // rdi
  __int64 i; // rdi
  __int64 result; // rax

  v3 = *a1;
  v4 = a3;
  if ( a3 > (a1[2] - *a1) >> 6 )
  {
    std::vector<std::pair<std::wstring,std::wstring>>::_Clear_and_reserve_geometric(a1, a3);
    v7 = (_QWORD *)*a1;
LABEL_11:
    result = (__int64)std::_Uninitialized_copy_n<std::pair<std::wstring,std::wstring> *,std::allocator<std::pair<std::wstring,std::wstring>>>(
                        a2,
                        v4,
                        v7,
                        (__int64)a1);
    i = result;
    goto LABEL_7;
  }
  v7 = (_QWORD *)a1[1];
  v8 = ((__int64)v7 - v3) >> 6;
  if ( v4 > v8 )
  {
    while ( (_QWORD *)v3 != v7 )
    {
      std::pair<std::wstring,std::wstring>::operator=<std::pair<std::wstring,std::wstring>,0>(v3, a2);
      v7 = (_QWORD *)a1[1];
      v3 += 64LL;
      a2 += 64LL;
    }
    v4 -= v8;
    goto LABEL_11;
  }
  for ( i = v3 + (v4 << 6); v4; --v4 )
  {
    std::pair<std::wstring,std::wstring>::operator=<std::pair<std::wstring,std::wstring>,0>(v3, a2);
    v3 += 64LL;
    a2 += 64LL;
  }
  result = std::_Destroy_range<std::allocator<std::pair<std::wstring,std::wstring>>>(i, a1[1]);
LABEL_7:
  a1[1] = i;
  return result;
}
