/*
 * XREFs of ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@assign_detail@boost@@QEAA@XZ @ 0x180054CD8
 * Callers:
 *     _Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_dynamic_initializer_for___name_to_value_ActiveState___::_1_::dtor$1 @ 0x1802CAA0D (_Windows--Data--BlueLightReduction--_bond_enumerators--ActiveState--_dynamic_initia_ea_1802CAA0D.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState__::_1_::dtor$0 @ 0x1802CAA31 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_1802CAA31.c)
 * Callees:
 *     ?pop_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@QEAAXXZ @ 0x180028284 (-pop_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Active.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall boost::assign_detail::generic_list<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>>::~generic_list<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>>(
        void **a1)
{
  void **v2; // rdi
  _QWORD *v3; // r14
  char *v4; // rsi
  void *v5; // rcx
  void *v6; // rcx

  while ( a1[4] )
    std::deque<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>>::pop_back(a1);
  v2 = a1 + 1;
  v3 = a1 + 1;
  if ( a1[1] )
  {
    v4 = (char *)a1[2];
    if ( v4 )
    {
      do
      {
        v5 = (void *)*((_QWORD *)*v2 + (_QWORD)--v4);
        if ( v5 )
          std::_Deallocate<16,0>(v5, 0x28uLL);
      }
      while ( v4 );
      v3 = a1 + 1;
    }
    std::_Deallocate<16,0>(*v2, 8LL * (_QWORD)a1[2]);
  }
  v6 = *a1;
  *a1 = 0LL;
  a1[2] = 0LL;
  *v3 = 0LL;
  operator delete(v6);
}
