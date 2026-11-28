/*
 * XREFs of ??1?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@QEAA@XZ @ 0x18026B504
 * Callers:
 *     Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_dynamic_initializer_for___name_to_value_ActiveState__ @ 0x18000C130 (Windows--Data--BlueLightReduction--_bond_enumerators--ActiveState--_dynamic_initializer_for___na.c)
 *     Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_dynamic_initializer_for___name_to_value_ChangeSource__ @ 0x18000C250 (Windows--Data--BlueLightReduction--_bond_enumerators--ChangeSource--_dynamic_initializer_for___n.c)
 *     Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_dynamic_initializer_for___name_to_value_LunarCalendarLanguageType__ @ 0x18000C450 (Windows--Data--_bond_enumerators--LunarCalendarLanguageType--_dynamic_initializer_for___name_to_.c)
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBW4ActiveState@6_bond_enumerators@BlueLightReduction@Data@Windows@@@Z @ 0x18026AFE4 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4ActiveState@3_bon.c)
 *     ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@assign_detail@boost@@QEAA@XZ @ 0x18026B540 (--1-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4LunarC.c)
 * Callees:
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@AEAAXXZ @ 0x18026BE14 (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4LunarCale.c)
 */

void __fastcall std::deque<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource>>::~deque<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource>>(
        void **a1)
{
  void *v2; // rcx

  std::deque<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>::_Tidy();
  v2 = *a1;
  *a1 = 0LL;
  std::_Deallocate<16>(v2, 0x10uLL);
}
