/*
 * XREFs of _lambda_8f0a636622c7d5ff0da8a6794794bc0e_::__lambda_8f0a636622c7d5ff0da8a6794794bc0e_
 * Callers:
 *     _lambda_1f50cd503ac14a6ec8b5a71dfe7e43e1_::operator()
 *     CreationThreadDispatcher::RunAsync__lambda_23ed8de751c538c52e77decd9450a944___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8f0a636622c7d5ff0da8a6794794bc0e___::_CTaskWrapper__lambda_8f0a636622c7d5ff0da8a6794794bc0e___
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall lambda_8f0a636622c7d5ff0da8a6794794bc0e_::__lambda_8f0a636622c7d5ff0da8a6794794bc0e_(volatile int **a1)
{
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(a1 + 2);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)a1);
}
