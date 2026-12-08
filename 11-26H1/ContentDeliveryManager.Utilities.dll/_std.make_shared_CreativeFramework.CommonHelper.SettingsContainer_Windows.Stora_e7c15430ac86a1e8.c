/*
 * XREFs of _std::make_shared_CreativeFramework::CommonHelper::SettingsContainer_Windows::Storage::IApplicationDataContainer___&__::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall std::make_shared_CreativeFramework::CommonHelper::SettingsContainer_Windows::Storage::IApplicationDataContainer______::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((HSTRING_HEADER *)(*(_QWORD *)(a2 + 104) + 8LL));
}
