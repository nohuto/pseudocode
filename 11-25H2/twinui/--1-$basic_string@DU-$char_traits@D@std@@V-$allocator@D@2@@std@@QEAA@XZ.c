/*
 * XREFs of ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x180110190
 * Callers:
 *     _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$0 @ 0x1803B7627 (_Windows--Data--Input--RadialControllerSettingsCache--Schema--GetMetadata_--_1_--dtor$0.c)
 *     _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$1 @ 0x1803B7639 (_Windows--Data--Input--RadialControllerSettingsCache--Schema--GetMetadata_--_1_--dtor$1.c)
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata___::_1_::dtor$0 @ 0x1803B769C (__dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_right.c)
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata___::_1_::dtor$1 @ 0x1803B76AE (__dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Sc_ea_1803B76AE.c)
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata___::_1_::dtor$0 @ 0x1803B773E (__dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_left_.c)
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata___::_1_::dtor$1 @ 0x1803B7750 (__dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Sc_ea_1803B7750.c)
 *     _std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_____::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______::_1_::dtor$0 @ 0x1803B77F2 (_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_char____std--basic_strin.c)
 *     _bond::Metadata::Metadata_::_1_::dtor$1 @ 0x1803B7804 (_bond--Metadata--Metadata_--_1_--dtor$1.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______::_1_::dtor$4 @ 0x1803B783E (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_1803B783E.c)
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata___::_1_::dtor$4 @ 0x1803B8028 (__dynamic_initializer_for__Windows--Data--Input--RadialControllerActions--Schema--s_ea_1803B8028.c)
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata___::_1_::dtor$5 @ 0x1803B803A (__dynamic_initializer_for__Windows--Data--Input--RadialControllerActions--Schema--s_ea_1803B803A.c)
 *     _std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_____::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______char_const_(&)[25]_char_const_(&)[15]_0__::_1_::dtor$0 @ 0x1803B8A57 (_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_char____std_ea_1803B8A57.c)
 *     _std::_Tree_std::_Tmap_traits_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char____std::less_std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__std::basic_string_char_std::char_traits_char__std::allocator_char________0___::_Emplace_hint_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______&__::_1_::dtor$3 @ 0x1803B94E3 (_std--_Tree_std--_Tmap_traits_std--basic_string_char_std--char_traits_char__std--al_ea_1803B94E3.c)
 *     _HSTRINGtoUTF8_::_1_::dtor$0 @ 0x1803BBB0F (_HSTRINGtoUTF8_--_1_--dtor$0.c)
 *     _bond::Metadata::Metadata_::_1_::dtor$6 @ 0x1803BCD1E (_bond--Metadata--Metadata_--_1_--dtor$6.c)
 *     _bond::detail::basic_string_stream_1024_std::allocator_char___::operator___unsigned_int__::_1_::dtor$0 @ 0x1803BD406 (_bond--detail--basic_string_stream_1024_std--allocator_char___--operator___unsigned_int__--_1_--.c)
 *     _wil::cloud_store::get_type_name_wide_string_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$0 @ 0x1803BD8BD (_wil--cloud_store--get_type_name_wide_string_Windows--Data--Input--RadialControllerSettings__--_.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::string::~string(__int64 a1)
{
  std::string::_Tidy_deallocate(a1);
}
