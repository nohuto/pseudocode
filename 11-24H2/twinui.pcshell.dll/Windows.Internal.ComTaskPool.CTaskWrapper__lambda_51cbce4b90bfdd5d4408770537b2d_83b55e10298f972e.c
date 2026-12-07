/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_51cbce4b90bfdd5d4408770537b2d4f7___::_CTaskWrapper__lambda_51cbce4b90bfdd5d4408770537b2d4f7___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3fd5a9359bd88b84e59fbdca2ad299ce__&_::_scalar_deleting_destructor_
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_51cbce4b90bfdd5d4408770537b2d4f7___::_scalar_deleting_destructor_
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b6e4afa68249b0204a2fcfbf47c2ea5d___::_scalar_deleting_destructor_
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_51cbce4b90bfdd5d4408770537b2d4f7___::_CTaskWrapper__lambda_51cbce4b90bfdd5d4408770537b2d4f7___(
        __int64 a1)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 12) = -1073741823;
}
