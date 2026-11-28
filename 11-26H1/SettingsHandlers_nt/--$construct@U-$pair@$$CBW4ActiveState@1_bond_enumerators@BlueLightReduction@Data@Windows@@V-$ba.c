/*
 * XREFs of ??$construct@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18026AF08
 * Callers:
 *     ??$_Try_emplace@AEBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@$$V@?$map@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@_N@1@AEBW4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@Z @ 0x18026ABF4 (--$_Try_emplace@AEBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@$$V@-$map@W.c)
 *     ??$_Try_emplace@AEBW4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@$$V@?$map@W4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@_N@1@AEBW4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@Z @ 0x18026AD40 (--$_Try_emplace@AEBW4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@$$V@-$map@.c)
 *     ??$_Try_emplace@AEBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@$$V@?$map@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@6@V?$allocator@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@6@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@_N@1@AEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@Z @ 0x18026C4A0 (--$_Try_emplace@AEBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@$$V@-$map@W4Luna.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState const,std::string>,void *>>>::construct<std::pair<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState const,std::string>,std::piecewise_construct_t const &,std::tuple<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState const &>,std::tuple<>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD **a4)
{
  _DWORD *result; // rax

  result = *a4;
  *(_DWORD *)a2 = **a4;
  *(_OWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 15LL;
  *(_BYTE *)(a2 + 8) = 0;
  return result;
}
