/*
 * XREFs of ??1directory_entry@filesystem@std@@QEAA@XZ
 * Callers:
 *     _std::_Construct_in_place_std::filesystem::_Dir_enum_impl_std::filesystem::_Dir_enum_impl::_Creator_enum_std::filesystem::directory_options_const_&__::_1_::dtor$0
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall std::filesystem::directory_entry::~directory_entry(void **this)
{
  std::wstring::_Tidy_deallocate(this + 4);
}
