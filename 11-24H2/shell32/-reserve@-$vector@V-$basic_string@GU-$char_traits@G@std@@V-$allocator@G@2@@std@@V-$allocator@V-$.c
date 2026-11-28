/*
 * XREFs of ?reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX_K@Z @ 0x1801EE4C4
 * Callers:
 *     ?SetInvokeVerbs@CRegistryVerbArray@@QEAAXQEBQEBGI@Z @ 0x1801EE3F8 (-SetInvokeVerbs@CRegistryVerbArray@@QEAAXQEBQEBGI@Z.c)
 *     ShareJsonResourceHelpers::GetBestEffortCategorizer_std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________ @ 0x18029E2C8 (ShareJsonResourceHelpers--GetBestEffortCategorizer_std--vector_std--basic_string_unsigned_short_.c)
 * Callees:
 *     ??$_Reallocate@$0A@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXAEA_K@Z @ 0x18020DE9C (--$_Reallocate@$0A@@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$al.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ @ 0x1802AE94C (-_Xlength@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ.c)
 */

unsigned __int64 __fastcall std::vector<std::wstring>::reserve(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  result = (__int64)(a1[2] - *a1) >> 5;
  v3 = a2;
  if ( a2 > result )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFLL )
      std::vector<winrt::hstring>::_Xlength(a1);
    return std::vector<std::wstring>::_Reallocate<0>(a1, &v3);
  }
  return result;
}
