/*
 * XREFs of ?_Clear_and_reserve_geometric@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAX_K@Z
 * Callers:
 *     ??$_Assign_counted_range@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@_K@Z
 * Callees:
 *     ??$_Allocate_at_least_helper@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@0@AEA_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@0@@Z
 *     ?_Calculate_growth@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEBA_K_K@Z
 */

char *__fastcall std::vector<std::pair<std::wstring,std::wstring>>::_Clear_and_reserve_geometric(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  unsigned __int64 v5; // rdi
  char *result; // rax
  unsigned __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 > 0x3FFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v3 = std::vector<std::pair<std::wstring,std::wstring>>::_Calculate_growth(a1, a2);
  v4 = *a1;
  v5 = v3;
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<std::pair<std::wstring,std::wstring>>>(v4, a1[1]);
    std::_Deallocate<16>((void *)*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFC0uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  v7 = v5;
  result = (char *)std::_Allocate_at_least_helper<std::allocator<std::pair<std::wstring,std::wstring>>>(v4, &v7);
  *a1 = (__int64)result;
  a1[1] = (__int64)result;
  a1[2] = (__int64)&result[64 * v5];
  return result;
}
