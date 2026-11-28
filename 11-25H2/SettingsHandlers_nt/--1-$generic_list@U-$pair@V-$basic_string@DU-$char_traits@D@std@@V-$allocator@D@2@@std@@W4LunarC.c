/*
 * XREFs of ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@assign_detail@boost@@QEAA@XZ @ 0x18005286C
 * Callers:
 *     Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_dynamic_initializer_for___name_to_value_LunarCalendarLanguageType__ @ 0x180023270 (Windows--Data--_bond_enumerators--LunarCalendarLanguageType--_dynamic_initializer_for___name_to_.c)
 *     _Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_dynamic_initializer_for___name_to_value_LunarCalendarLanguageType___::_1_::dtor$1 @ 0x1802CA6BF (_Windows--Data--_bond_enumerators--LunarCalendarLanguageType--_dynamic_initializer__ea_1802CA6BF.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType__::_1_::dtor$0 @ 0x1802CA707 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_1802CA707.c)
 *     _Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_dynamic_initializer_for___name_to_value_ChangeSource___::_1_::dtor$1 @ 0x1802CA9D7 (_Windows--Data--BlueLightReduction--_bond_enumerators--ChangeSource--_dynamic_initi_ea_1802CA9D7.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall boost::assign_detail::generic_list<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>::~generic_list<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  unsigned __int64 v4; // rdx
  void *v5; // rcx
  __int64 v7; // rdi
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  unsigned __int64 v11; // [rsp+30h] [rbp+10h] BYREF
  void *Block; // [rsp+38h] [rbp+18h] BYREF

  while ( 1 )
  {
    v2 = *(_QWORD *)(a1 + 32);
    if ( !v2 )
      break;
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * ((*(_QWORD *)(a1 + 16) - 1LL) & (*(_QWORD *)(a1 + 24) - 1LL + v2)));
    v4 = *(_QWORD *)(v3 + 24);
    if ( v4 > 0xF )
    {
      v5 = *(void **)v3;
      v11 = v4 + 1;
      Block = v5;
      if ( v4 + 1 >= 0x1000 )
      {
        std::_Adjust_manually_vector_aligned(&Block, &v11);
        v5 = Block;
      }
      operator delete(v5);
    }
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)(v3 + 24) = 15LL;
    *(_BYTE *)v3 = 0;
    if ( (*(_QWORD *)(a1 + 32))-- == 1LL )
      *(_QWORD *)(a1 + 24) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 8) )
  {
    v7 = *(_QWORD *)(a1 + 16);
    while ( v7 )
    {
      --v7;
      v8 = *(void **)(*(_QWORD *)(a1 + 8) + 8 * v7);
      if ( v8 )
        operator delete(v8);
    }
    v9 = *(void **)(a1 + 8);
    v11 = 8LL * *(_QWORD *)(a1 + 16);
    Block = v9;
    if ( v11 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v11);
      v9 = Block;
    }
    operator delete(v9);
  }
  v10 = *(void **)a1;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  operator delete(v10);
}
