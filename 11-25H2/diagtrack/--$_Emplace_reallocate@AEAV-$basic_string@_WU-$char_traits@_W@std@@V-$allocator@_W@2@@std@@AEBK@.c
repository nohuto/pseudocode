/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@QEAU21@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x180274A84
 * Callers:
 *     ?GetCommandLineForPids@Os@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@KV?$allocator@K@std@@@std@@AEAV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@6@@Z @ 0x1802771D4 (-GetCommandLineForPids@Os@Utils@Diagnostics@Microsoft@@SAJAEBV-$vector@KV-$allocator@K@std@@@std.c)
 * Callees:
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@2@_K1@Z @ 0x180077EF4 (-_Change_array@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Calculate_growth@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x1801218A4 (-_Calculate_growth@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPath.c)
 *     ??$_Uninitialized_move@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@0@@Z @ 0x1801862CC (--$_Uninitialized_move@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$alloc_ea_1801862CC.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@0@AEA_K@Z @ 0x1801D3678 (--$_Allocate_at_least_helper@V-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ??$construct@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@AEAK@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@QEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAK@Z @ 0x1801FA0D8 (--$construct@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2_ea_1801FA0D8.c)
 */

__int64 __fastcall std::vector<std::pair<std::wstring,unsigned long>>::_Emplace_reallocate<std::wstring &,unsigned long const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 v6; // rsi
  unsigned __int64 v7; // rax
  __int64 v8; // r12
  unsigned __int64 v9; // r13
  __int64 v10; // rcx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rdx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v15; // r8
  __int64 v16; // rcx
  unsigned __int64 v18; // [rsp+78h] [rbp+10h] BYREF
  __int64 v19; // [rsp+80h] [rbp+18h]
  unsigned int *v20; // [rsp+88h] [rbp+20h]

  v20 = a4;
  v19 = a3;
  v6 = (a2 - *a1) / 40;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( v7 == 0x666666666666666LL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Calculate_growth(a1, v7 + 1);
  v18 = v9;
  v11 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)std::_Allocate_at_least_helper<std::allocator<std::pair<std::wstring,unsigned long>>>(
                                                                       v10,
                                                                       &v18);
  v12 = 5 * v6;
  v13 = (__int64)v11 + 40 * v6;
  std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>::construct<std::pair<std::wstring const,unsigned long>,std::wstring const &,unsigned long &>(
    v12,
    v13,
    v19,
    v20);
  v14 = a1[1];
  v15 = v11;
  v16 = *a1;
  if ( a2 != v14 )
  {
    std::_Uninitialized_move<std::pair<std::wstring,long> *,std::allocator<std::pair<std::wstring,long>>>(v16, a2, v11);
    v15 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v13 + 40);
    v14 = a1[1];
    v16 = a2;
  }
  std::_Uninitialized_move<std::pair<std::wstring,long> *,std::allocator<std::pair<std::wstring,long>>>(v16, v14, v15);
  std::vector<std::pair<std::wstring,unsigned long>>::_Change_array((__int64)a1, (__int64)v11, v8, v9);
  return v13;
}
