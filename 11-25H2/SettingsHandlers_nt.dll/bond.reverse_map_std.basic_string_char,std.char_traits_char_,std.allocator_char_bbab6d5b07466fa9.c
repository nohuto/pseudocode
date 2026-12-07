/*
 * XREFs of ??$reverse_map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@bond@@YA?AV?$map@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@6@V?$allocator@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@6@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@2@@Z
 * Callers:
 *     Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_dynamic_initializer_for___value_to_name_LunarCalendarLanguageType__
 * Callees:
 *     ??$_Try_emplace@AEBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@$$V@?$map@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@6@V?$allocator@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@6@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@_N@1@AEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 */

void **__fastcall bond::reverse_map<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>(
        __int64 a1,
        __int64 *a2)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  __int64 *v4; // rax
  __int64 *v5; // rbx
  __int64 v6; // rax
  _BYTE v8[32]; // [rsp+28h] [rbp-20h] BYREF
  __int64 *v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = a2;
  Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType = 0LL;
  qword_180432000 = 0LL;
  v2 = operator new(72LL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType = v2;
  v4 = (__int64 *)Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_name_to_value_LunarCalendarLanguageType;
  v5 = *(__int64 **)Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_name_to_value_LunarCalendarLanguageType;
  v9 = *(__int64 **)Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_name_to_value_LunarCalendarLanguageType;
  while ( v5 != v4 )
  {
    v6 = std::map<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,std::string>::_Try_emplace<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType const &,>(
           v3,
           (__int64)v8,
           (int *)v5 + 16);
    std::string::operator=((void **)(*(_QWORD *)v6 + 40LL), (void **)v5 + 4);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>,std::_Iterator_base0>::operator++(&v9);
    v5 = v9;
    v4 = (__int64 *)Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_name_to_value_LunarCalendarLanguageType;
  }
  return &Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType;
}
