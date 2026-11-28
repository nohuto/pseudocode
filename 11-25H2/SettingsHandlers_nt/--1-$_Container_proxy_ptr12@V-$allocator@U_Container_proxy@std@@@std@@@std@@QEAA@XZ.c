/*
 * XREFs of ??1?$_Container_proxy_ptr12@V?$allocator@U_Container_proxy@std@@@std@@@std@@QEAA@XZ @ 0x18005AD88
 * Callers:
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______::_1_::dtor$21 @ 0x1802CA138 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_1802CA138.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType__::_1_::dtor$14 @ 0x1802CA72B (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_1802CA72B.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState__::_1_::dtor$14 @ 0x1802CAA55 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_1802CAA55.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Container_proxy_ptr12<std::allocator<std::_Container_proxy>>::~_Container_proxy_ptr12<std::allocator<std::_Container_proxy>>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x10uLL);
}
