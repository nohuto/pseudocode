/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_279b59b1da187398d137b7ca9bd87eac___::_CTaskWrapper__lambda_279b59b1da187398d137b7ca9bd87eac___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_279b59b1da187398d137b7ca9bd87eac___::_scalar_deleting_destructor_
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_279b59b1da187398d137b7ca9bd87eac___::_CTaskWrapper__lambda_279b59b1da187398d137b7ca9bd87eac___(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 32);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
}
