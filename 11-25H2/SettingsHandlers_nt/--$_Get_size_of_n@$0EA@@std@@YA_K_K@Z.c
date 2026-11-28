/*
 * XREFs of ??$_Get_size_of_n@$0EA@@std@@YA_K_K@Z @ 0x1800735A0
 * Callers:
 *     ?GetMetadata@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18001F600 (-GetMetadata@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@SA-AUMetadata@bond@.c)
 *     ?GetMetadata@Schema@LunarCalendar@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180020100 (-GetMetadata@Schema@LunarCalendar@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@Settings@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180020C00 (-GetMetadata@Schema@Settings@BlueLightReduction@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@SettingsPerDevice@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18004692C (-GetMetadata@Schema@SettingsPerDevice@BlueLightReduction@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@LunarCalendarPerDevice@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x1800476B8 (-GetMetadata@Schema@LunarCalendarPerDevice@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@BlueLightReductionStatePerDevice@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180048490 (-GetMetadata@Schema@BlueLightReductionStatePerDevice@BlueLightReduction@Data@Windows@@SA-AUMetad.c)
 *     ??$_Emplace_reallocate@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@1@QEAU21@$$QEAU21@@Z @ 0x180072CB8 (--$_Emplace_reallocate@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_S.c)
 *     ??$_Emplace_reallocate@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@QEAU21@$$QEAU21@@Z @ 0x180072E34 (--$_Emplace_reallocate@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 *     ?_Clear_and_reserve_geometric@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAX_K@Z @ 0x180090F40 (-_Clear_and_reserve_geometric@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ??$_Construct_n@$$V@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@AEAAX_K@Z @ 0x1800CD580 (--$_Construct_n@$$V@-$vector@UDISPLAYCONFIG_MODE_INFO@@V-$allocator@UDISPLAYCONFIG_MODE_INFO@@@s.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180046014 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

unsigned __int64 __fastcall std::_Get_size_of_n<64>(unsigned __int64 a1)
{
  if ( a1 > 0x3FFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  return a1 << 6;
}
