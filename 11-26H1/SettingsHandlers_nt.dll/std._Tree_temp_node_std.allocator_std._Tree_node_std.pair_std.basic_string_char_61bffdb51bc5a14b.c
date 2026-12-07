/*
 * XREFs of ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$_Emplace_hint@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@PEAX@1@QEAU21@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@1@@Z
 *     ??$_Emplace_hint@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@PEAX@1@QEAU21@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@1@@Z
 *     ??$_Emplace_hint@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@PEAX@1@QEAU21@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@1@@Z
 * Callees:
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 */

void __fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::string const,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::string const,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>,void *>>>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    std::string::_Tidy_deallocate(v2 + 32);
  }
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource const,std::string>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource const,std::string>,void *>>>(a1);
}
