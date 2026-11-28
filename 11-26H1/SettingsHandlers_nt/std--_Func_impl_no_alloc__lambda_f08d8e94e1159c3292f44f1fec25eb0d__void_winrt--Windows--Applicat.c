/*
 * XREFs of std::_Func_impl_no_alloc__lambda_f08d8e94e1159c3292f44f1fec25eb0d__void_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_const_&_::_Copy @ 0x18016EA80
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z @ 0x180058718 (--0-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_f08d8e94e1159c3292f44f1fec25eb0d__void_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_const___::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rdi

  v3 = a1 + 8;
  *a2 = off_1802AB738;
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>(
    a2 + 1,
    (__int64 *)(a1 + 8));
  a2[2] = *(_QWORD *)(v3 + 8);
  return a2;
}
