/*
 * XREFs of _lambda_c37ce9f170d4da3b3f9d499a18af5893_::__lambda_c37ce9f170d4da3b3f9d499a18af5893_
 * Callers:
 *     _lambda_9f7e702cd3a5ed51a4e079824a6ef390_::operator()
 *     CreationThreadDispatcher::RunAsync__lambda_23ed8de751c538c52e77decd9450a944___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c37ce9f170d4da3b3f9d499a18af5893___::_CTaskWrapper__lambda_c37ce9f170d4da3b3f9d499a18af5893___
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall lambda_c37ce9f170d4da3b3f9d499a18af5893_::__lambda_c37ce9f170d4da3b3f9d499a18af5893_(volatile int **a1)
{
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(a1 + 2);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)a1);
}
