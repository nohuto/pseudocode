/*
 * XREFs of ??$_Uninitialized_move@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@0@@Z @ 0x18020D320
 * Callers:
 *     ??$_Emplace_reallocate@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@1@QEAU21@$$QEAU21@@Z @ 0x18020B1B8 (--$_Emplace_reallocate@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URa.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@0@@Z @ 0x18020AC94 (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$al_ea_18020AC94.c)
 *     ??$construct@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@U12@@?$_Default_allocator_traits@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@1@QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@1@$$QEAU31@@Z @ 0x18020DE48 (--$construct@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_ea_18020DE48.c)
 */

__int64 __fastcall std::_Uninitialized_move<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *,std::allocator<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 136LL )
  {
    std::_Default_allocator_traits<std::allocator<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>>::construct<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>,std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>(
      a1,
      a3,
      i);
    a3 += 136LL;
  }
  std::_Destroy_range<std::allocator<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>>(
    a3,
    a3);
  return a3;
}
