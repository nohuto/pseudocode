/*
 * XREFs of ??1BufferDeleter@cloud_store@wil@@QEAA@XZ @ 0x180240E1C
 * Callers:
 *     _std::shared_ptr_char_const__::_Setpd_char_const___wil::cloud_store::BufferDeleter__::_1_::dtor$0 @ 0x1803BE0CF (_std--shared_ptr_char_const__--_Setpd_char_const___wil--cloud_store--BufferDeleter__--_1_--dtor$.c)
 *     _wil::cloud_store::buffer_to_blob_::_1_::dtor$7 @ 0x1803BE960 (_wil--cloud_store--buffer_to_blob_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::cloud_store::BufferDeleter::~BufferDeleter(__int64 *this)
{
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(this);
}
