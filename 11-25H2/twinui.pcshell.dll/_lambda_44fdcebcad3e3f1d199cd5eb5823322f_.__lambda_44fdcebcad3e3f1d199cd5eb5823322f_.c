/*
 * XREFs of _lambda_44fdcebcad3e3f1d199cd5eb5823322f_::__lambda_44fdcebcad3e3f1d199cd5eb5823322f_
 * Callers:
 *     _lambda_8aa1ee1d315158d3addf14137205931a_::operator()_winrt::Windows::System::Threading::ThreadPoolTimer_
 *     CreationThreadDispatcher::RunAsync__lambda_b10914ca09f46aa58d145798e333119d___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_44fdcebcad3e3f1d199cd5eb5823322f___::_CTaskWrapper__lambda_44fdcebcad3e3f1d199cd5eb5823322f___
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall lambda_44fdcebcad3e3f1d199cd5eb5823322f_::__lambda_44fdcebcad3e3f1d199cd5eb5823322f_(volatile int **a1)
{
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(a1 + 3);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)a1);
}
