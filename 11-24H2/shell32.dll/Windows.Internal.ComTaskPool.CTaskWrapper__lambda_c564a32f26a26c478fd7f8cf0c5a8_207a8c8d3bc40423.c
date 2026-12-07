/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5___::_CTaskWrapper__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5___::_scalar_deleting_destructor_
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5___::_CTaskWrapper__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5___(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
}
