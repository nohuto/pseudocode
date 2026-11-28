/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180112200
 * Callers:
 *     ??0?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@_K@Z @ 0x18011217C (--0-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ?ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@PEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802F5C68 (-ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV-$ModeEstimato.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x180077FD0 (--$_Destroy_range@V-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKe.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$construct@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@$$V@?$_Default_allocator_traits@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@1@QEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@@Z @ 0x180112304 (--$construct@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@$$V.c)
 *     ??$construct@UXboxUser@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@1@QEAUXboxUser@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x180186470 (--$construct@UXboxUser@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-$allocator@UXb.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@0@AEA_K@Z @ 0x1801D3E28 (--$_Allocate_at_least_helper@V-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

__int64 __fastcall std::vector<std::pair<std::wstring,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>(
        __int64 *a1,
        unsigned __int64 a2,
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *a3)
{
  __int64 v5; // rbx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  char *v9; // r15
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v10; // rdx
  bool i; // zf
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r9
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v16; // rcx
  __int64 v17; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v21; // [rsp+70h] [rbp+18h] BYREF
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v22; // [rsp+78h] [rbp+20h]

  v21 = a3;
  v5 = 0x666666666666666LL;
  if ( a2 > 0x666666666666666LL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  v8 = v7 >> 1;
  if ( v7 <= 0x666666666666666LL - (v7 >> 1) )
  {
    v5 = v8 + v7;
    if ( v8 + v7 < a2 )
      v5 = a2;
  }
  v21 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v5;
  v9 = (char *)std::_Allocate_at_least_helper<std::allocator<std::pair<std::wstring,unsigned long>>>(v7, &v21);
  v10 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v9[40 * v6];
  v22 = v10;
  v12 = a2 - v6;
  for ( i = a2 == v6; ; i = v12 == 0 )
  {
    v21 = v10;
    if ( i )
      break;
    std::_Default_allocator_traits<std::allocator<std::pair<std::wstring,unsigned long>>>::construct<std::pair<std::wstring,unsigned long>,>(
      v12,
      v10);
    v10 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v13 + 40);
    v12 = v14 - 1;
  }
  v15 = a1[1];
  v16 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v9;
  v17 = *a1;
  while ( v17 != v15 )
  {
    try
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::XboxUser>>::construct<Microsoft::Diagnostics::XboxUser,Microsoft::Diagnostics::XboxUser>(v16);
      v16 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v19 + 40);
      v17 = v20 + 40;
    }
    catch ( ... )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>(v22, v21);
      std::_Deallocate<16,0>(v9, (const struct std::nothrow_t *)(40 * v5));
      throw;
    }
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>(v16, v16);
  return std::vector<std::pair<std::wstring,unsigned long>>::_Change_array((__int64)a1, (__int64)v9, a2, v5);
}
