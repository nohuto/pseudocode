/*
 * XREFs of _lambda_f70f4413318dd4d54d0ad1d9777893ef_::__lambda_f70f4413318dd4d54d0ad1d9777893ef_
 * Callers:
 *     _lambda_503cb07adce0a43f2973493e4358c28f_::operator()_winrt::Windows::System::Threading::ThreadPoolTimer_
 *     CreationThreadDispatcher::RunAsync__lambda_22e86e7f6318d7a8b21ce2e575828894___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f70f4413318dd4d54d0ad1d9777893ef___::_CTaskWrapper__lambda_f70f4413318dd4d54d0ad1d9777893ef___
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall lambda_f70f4413318dd4d54d0ad1d9777893ef_::__lambda_f70f4413318dd4d54d0ad1d9777893ef_(volatile int **a1)
{
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(a1 + 3);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)a1);
}
