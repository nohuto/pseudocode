/*
 * XREFs of ??$_Assign_counted_range@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@_K@Z @ 0x1802F3120
 * Callers:
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800FCD08 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 *     ??4?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18018EBD8 (--4-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@V-$a.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x180077FD0 (--$_Destroy_range@V-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKe.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18008C608 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Calculate_growth@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x1801218A4 (-_Calculate_growth@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPath.c)
 *     ?_Buy_raw@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAX_K@Z @ 0x180152D8C (-_Buy_raw@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@.c)
 *     ??$_Uninitialized_copy_n@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@PEAU10@_K0AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@0@@Z @ 0x1802F3934 (--$_Uninitialized_copy_n@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 */

void __fastcall std::vector<std::pair<std::wstring,unsigned long>>::_Assign_counted_range<std::pair<std::wstring,unsigned long> *>(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v3; // rbx
  unsigned __int64 v4; // rsi
  unsigned __int64 v7; // r14
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v8; // r8
  unsigned __int64 v9; // r14
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *i; // r14
  int v11; // eax

  v3 = *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)a1;
  v4 = a3;
  if ( a3 > 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3) )
  {
    if ( a3 > 0x666666666666666LL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    v7 = std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Calculate_growth((_QWORD *)a1, a3);
    if ( v3 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>(
        v3,
        *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)(a1 + 8));
      std::_Deallocate<16,0>(
        *(char **)a1,
        (const struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3)));
      *(_QWORD *)a1 = 0LL;
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_QWORD *)(a1 + 16) = 0LL;
    }
    std::vector<std::pair<std::string,unsigned __int64>>::_Buy_raw((__int64 *)a1, v7);
    v8 = *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)a1;
    goto LABEL_14;
  }
  v8 = *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)(a1 + 8);
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((v8 - v3) >> 3);
  if ( v4 > v9 )
  {
    while ( v3 != v8 )
    {
      std::wstring::operator=((char *)v3, (char *)a2);
      *((_DWORD *)v3 + 8) = *(_DWORD *)(a2 + 32);
      v3 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v3 + 40);
      v8 = *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)(a1 + 8);
      a2 += 40LL;
    }
    v4 -= v9;
LABEL_14:
    *(_QWORD *)(a1 + 8) = std::_Uninitialized_copy_n<std::pair<std::wstring,unsigned long> *,std::allocator<std::pair<std::wstring,unsigned long>>>(
                            a2,
                            v4,
                            v8,
                            a1);
    return;
  }
  for ( i = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v3 + 40 * v4); v4; --v4 )
  {
    std::wstring::operator=((char *)v3, (char *)a2);
    v11 = *(_DWORD *)(a2 + 32);
    a2 += 40LL;
    *((_DWORD *)v3 + 8) = v11;
    v3 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v3 + 40);
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>(
    i,
    *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)(a1 + 8));
  *(_QWORD *)(a1 + 8) = i;
}
