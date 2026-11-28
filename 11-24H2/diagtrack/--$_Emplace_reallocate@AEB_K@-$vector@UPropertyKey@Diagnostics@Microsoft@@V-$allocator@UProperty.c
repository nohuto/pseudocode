/*
 * XREFs of ??$_Emplace_reallocate@AEB_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEB_K@Z @ 0x180292A0C
 * Callers:
 *     ??R_lambda_1_@?1??ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV234@@Z@QEBA@0@Z @ 0x1800C1DAC (--R_lambda_1_@-1--ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$b.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Change_array@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUPropertyKey@Diagnostics@Microsoft@@_K1@Z @ 0x180106AC0 (-_Change_array@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostic.c)
 *     ?_Calculate_growth@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x1801224E4 (-_Calculate_growth@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPath.c)
 *     ??$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18014B0D8 (--$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnost.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@0@AEA_K@Z @ 0x1801D3E28 (--$_Allocate_at_least_helper@V-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ??$construct@UPropertyKey@Diagnostics@Microsoft@@AEB_K@?$_Default_allocator_traits@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@1@QEAUPropertyKey@Diagnostics@Microsoft@@AEB_K@Z @ 0x180292ED0 (--$construct@UPropertyKey@Diagnostics@Microsoft@@AEB_K@-$_Default_allocator_traits@V-$allocator@.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<unsigned __int64 const &>(
        __int64 *a1,
        __int64 a2,
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *a3)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  __int64 v7; // r15
  unsigned __int64 v8; // r12
  __int64 v9; // rcx
  char *v10; // rax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v11; // rbx
  __int64 v12; // rcx
  char *v13; // rsi
  __int64 v14; // rdx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v15; // r8
  __int64 v16; // rcx
  char *result; // rax
  unsigned __int64 v18; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v19; // [rsp+68h] [rbp+10h]
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v20; // [rsp+70h] [rbp+18h]
  char *v21; // [rsp+78h] [rbp+20h]

  v20 = a3;
  v5 = (a2 - *a1) / 40;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( v6 == 0x666666666666666LL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v7 = v6 + 1;
  v8 = std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Calculate_growth(a1, v6 + 1);
  v18 = v8;
  v10 = (char *)std::_Allocate_at_least_helper<std::allocator<std::pair<std::wstring,unsigned long>>>(v9, &v18);
  v11 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v10;
  v21 = v10;
  v12 = 5 * v5;
  v13 = &v10[40 * v5];
  v19 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v13 + 40);
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::PropertyKey>>::construct<Microsoft::Diagnostics::PropertyKey,unsigned __int64 const &>(
      v12,
      v13);
    v20 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13;
    v14 = a1[1];
    v15 = v11;
    v16 = *a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *>(v16, a2, v11);
      v20 = v11;
      v15 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v13 + 40);
      v14 = a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *>(v16, v14, v15);
    std::vector<Microsoft::Diagnostics::PropertyKey>::_Change_array((__int64)a1, (__int64)v11, v7, v8);
    result = v13;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>(v20, v19);
    std::_Deallocate<16,0>(v21, (const struct std::nothrow_t *)(40 * v18));
    throw;
  }
  return result;
}
