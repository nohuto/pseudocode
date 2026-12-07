/*
 * XREFs of ??$reverse_map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@bond@@YA?AV?$map@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@2@@Z
 * Callers:
 *     Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_dynamic_initializer_for___value_to_name_ActiveState__
 * Callees:
 *     ??$_Try_emplace@AEBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@$$V@?$map@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@_N@1@AEBW4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 */

// Hidden C++ exception states: #wind=1
void **__fastcall bond::reverse_map<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>(
        __int64 a1,
        __int64 *a2)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  __int64 *v4; // rax
  __int64 *v5; // rbx
  __int64 active; // rax
  _BYTE v8[32]; // [rsp+28h] [rbp-20h] BYREF
  __int64 *v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = a2;
  Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_value_to_name_ActiveState = 0LL;
  qword_180431300 = 0LL;
  v2 = operator new(72LL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_value_to_name_ActiveState = v2;
  v4 = (__int64 *)Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_name_to_value_ActiveState;
  v5 = *(__int64 **)Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_name_to_value_ActiveState;
  v9 = *(__int64 **)Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_name_to_value_ActiveState;
  while ( v5 != v4 )
  {
    active = std::map<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState,std::string>::_Try_emplace<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState const &,>(
               v3,
               (__int64)v8,
               (int *)v5 + 16);
    std::string::operator=((void **)(*(_QWORD *)active + 40LL), (void **)v5 + 4);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>,std::_Iterator_base0>::operator++(&v9);
    v5 = v9;
    v4 = (__int64 *)Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_name_to_value_ActiveState;
  }
  return &Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_value_to_name_ActiveState;
}
