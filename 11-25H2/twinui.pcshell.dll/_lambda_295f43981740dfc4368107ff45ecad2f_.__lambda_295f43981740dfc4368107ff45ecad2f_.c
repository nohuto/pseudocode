/*
 * XREFs of _lambda_295f43981740dfc4368107ff45ecad2f_::__lambda_295f43981740dfc4368107ff45ecad2f_
 * Callers:
 *     __lambda_04248051689ef0e7d1c638f5bd4b2530_::operator()_::_1_::dtor$2
 *     _lambda_04248051689ef0e7d1c638f5bd4b2530_::operator()
 *     CAsyncCallbackWithLambda__lambda_5e08c9528b84144837b26b5d8a7014aa___::_CAsyncCallbackWithLambda__lambda_5e08c9528b84144837b26b5d8a7014aa___
 *     CreationThreadDispatcher::RunSync__lambda_295f43981740dfc4368107ff45ecad2f___
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VVirtualDesktopGestureWindow@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_295f43981740dfc4368107ff45ecad2f_::__lambda_295f43981740dfc4368107ff45ecad2f_(__int64 *a1)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a1 + 11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 9);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a1 + 8);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a1 + 7);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a1 + 6);
  return wil::com_ptr_t<VirtualDesktopGestureWindow,wil::err_returncode_policy>::~com_ptr_t<VirtualDesktopGestureWindow,wil::err_returncode_policy>(a1);
}
