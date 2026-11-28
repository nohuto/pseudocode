/*
 * XREFs of ??$_Emplace_reallocate@AEBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@1@QEAU21@AEBU21@@Z @ 0x18029EECC
 * Callers:
 *     ?UpdateConsolidatedAppsHistory@DragTrayAppHistory@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802A9784 (-UpdateConsolidatedAppsHistory@DragTrayAppHistory@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ACD6C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x180148E50 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@0@@Z @ 0x18029FFEC (--$_Uninitialized_move@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ??$construct@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@AEBU12@@?$_Default_allocator_traits@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@1@QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@1@AEBU31@@Z @ 0x1802A01D4 (--$construct@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@std@@AEBU1.c)
 *     ?_Calculate_growth@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@AEBA_K_K@Z @ 0x1802A9F40 (-_Calculate_growth@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@2@_K1@Z @ 0x1802AA748 (-_Change_array@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K.c)
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ @ 0x1802AE94C (-_Xlength@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ.c)
 */

char *__fastcall std::vector<std::pair<std::wstring,unsigned __int64>>::_Emplace_reallocate<std::pair<std::wstring,unsigned __int64> const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // r15
  SIZE_T size_of; // rax
  char *v10; // rdi
  __int64 v11; // rcx
  char *v12; // rsi
  __int64 v13; // rdx
  char *v14; // r8
  __int64 v15; // rcx
  __int64 v17; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) / 40;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( v6 == 0x666666666666666LL )
    std::vector<winrt::hstring>::_Xlength(0x666666666666666LL);
  v7 = v6 + 1;
  v8 = std::vector<std::pair<std::wstring,unsigned __int64>>::_Calculate_growth(a1, v6 + 1);
  size_of = std::_Get_size_of_n<40>(v8);
  v10 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v11 = 5 * v5;
  v12 = &v10[40 * v5];
  try
  {
    std::_Default_allocator_traits<std::allocator<std::pair<std::wstring,unsigned __int64>>>::construct<std::pair<std::wstring,unsigned __int64>,std::pair<std::wstring,unsigned __int64> const &>(
      v11,
      v12,
      a3);
    v17 = (__int64)v12;
    v13 = a1[1];
    v14 = v10;
    v15 = *a1;
    if ( a2 != v13 )
    {
      std::_Uninitialized_move<std::pair<std::wstring,unsigned __int64> *,std::allocator<std::pair<std::wstring,unsigned __int64>>>(
        v15,
        a2,
        v10);
      v17 = (__int64)v10;
      v14 = v12 + 40;
      v13 = a1[1];
      v15 = a2;
    }
    std::_Uninitialized_move<std::pair<std::wstring,unsigned __int64> *,std::allocator<std::pair<std::wstring,unsigned __int64>>>(
      v15,
      v13,
      v14);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<std::wstring,unsigned __int64>>>(v17, (__int64)(v12 + 40));
    std::_Deallocate<16,0>(v10, (const struct std::nothrow_t *)(40 * v8));
    throw;
  }
  std::vector<std::pair<std::wstring,unsigned __int64>>::_Change_array(a1, v10, v7, v8);
  return v12;
}
