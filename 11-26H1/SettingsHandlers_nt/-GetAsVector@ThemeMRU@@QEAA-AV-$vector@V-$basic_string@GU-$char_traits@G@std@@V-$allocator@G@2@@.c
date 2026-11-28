/*
 * XREFs of ?GetAsVector@ThemeMRU@@QEAA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x1801974F4
 * Callers:
 *     ?AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@HHH@Z @ 0x18010D4D8 (-AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$C.c)
 * Callees:
 *     ??$_Construct_n@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V12@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K$$QEAV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@1@Z @ 0x180197088 (--$_Construct_n@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$basic_strin.c)
 */

__int64 *__fastcall ThemeMRU::GetAsVector(__int64 a1, __int64 *a2)
{
  __int64 v3; // rdx
  unsigned __int64 v4; // r10
  __int64 *v5; // r8
  __int64 v6; // rax
  __int64 v7; // rcx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a1 + 24);
  v4 = *(_QWORD *)(a1 + 32);
  v5 = *(__int64 **)a1;
  v6 = 0LL;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  if ( v5 )
    v7 = *v5;
  else
    v7 = 0LL;
  *(_QWORD *)&v10 = v7;
  *((_QWORD *)&v10 + 1) = v3;
  if ( v5 )
    v6 = *v5;
  *(_QWORD *)&v9 = v6;
  *((_QWORD *)&v9 + 1) = v4 + v3;
  std::vector<std::wstring>::_Construct_n<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>,std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>>(
    a2,
    v4,
    &v10,
    &v9);
  return a2;
}
