/*
 * XREFs of ??1?$_Tidy_guard@V?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@@std@@QEAA@XZ
 * Callers:
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState__::_1_::dtor$15
 * Callees:
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@AEAAXXZ
 */

void __fastcall std::_Tidy_guard<std::deque<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>>>::~_Tidy_guard<std::deque<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>>>(
        _QWORD **a1)
{
  _QWORD *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    std::deque<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>>::_Tidy(v1);
  }
}
