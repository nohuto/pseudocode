/*
 * XREFs of ??$construct@U_GUID@@AEBU1@@?$_Default_allocator_traits@V?$allocator@U_GUID@@@std@@@std@@SAXAEAV?$allocator@U_GUID@@@1@QEAU_GUID@@AEBU3@@Z @ 0x1800E9884
 * Callers:
 *     ??$_Emplace@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@?$_Tree@V?$_Tmap_traits@PEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@UbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@V?$allocator@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@PEAX@std@@_N@1@$$QEAU?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@1@@Z @ 0x1800E8D7C (--$_Emplace@U-$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@-$_T.c)
 *     ??$_Emplace_back@AEBU_GUID@@@?$_Uninitialized_backout_al@V?$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z @ 0x180136578 (--$_Emplace_back@AEBU_GUID@@@-$_Uninitialized_backout_al@V-$allocator@U_GUID@@@std@@@std@@QEAAXA.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Default_allocator_traits<std::allocator<_GUID>>::construct<_GUID,_GUID const &>(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3)
{
  *a2 = *a3;
}
