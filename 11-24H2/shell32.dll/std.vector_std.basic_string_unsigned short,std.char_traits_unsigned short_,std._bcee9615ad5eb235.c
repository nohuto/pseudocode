/*
 * XREFs of ?reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX_K@Z
 * Callers:
 *     ?SetInvokeVerbs@CRegistryVerbArray@@QEAAXQEBQEBGI@Z
 *     ShareJsonResourceHelpers::GetBestEffortCategorizer_std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________
 * Callees:
 *     ??$_Reallocate@$0A@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXAEA_K@Z
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ
 *     __security_check_cookie
 */

void __fastcall std::vector<std::wstring>::reserve(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v2 = (__int64)(a1[2] - *a1) >> 5;
  v3 = a2;
  if ( a2 > v2 )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFLL )
    {
      std::vector<winrt::hstring>::_Xlength();
    }
    std::vector<std::wstring>::_Reallocate<0>((__int64)a1, &v3);
  }
}
