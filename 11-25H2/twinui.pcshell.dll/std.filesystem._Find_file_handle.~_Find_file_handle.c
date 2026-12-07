/*
 * XREFs of ??1_Find_file_handle@filesystem@std@@QEAA@XZ
 * Callers:
 *     _std::_Construct_in_place_std::filesystem::_Dir_enum_impl_std::filesystem::_Dir_enum_impl::_Creator_enum_std::filesystem::directory_options_const_&__::_1_::dtor$1
 *     _std::filesystem::_Dir_enum_impl::_Creator::_Creator_::_1_::dtor$1
 * Callees:
 *     __std_fs_directory_iterator_close
 */

void __fastcall std::filesystem::_Find_file_handle::~_Find_file_handle(void **this)
{
  _std_fs_directory_iterator_close(*this);
}
