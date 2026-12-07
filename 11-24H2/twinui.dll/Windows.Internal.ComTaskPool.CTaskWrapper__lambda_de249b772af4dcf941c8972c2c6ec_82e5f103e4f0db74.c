/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de249b772af4dcf941c8972c2c6ecfd0___::_CTaskWrapper__lambda_de249b772af4dcf941c8972c2c6ecfd0___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de249b772af4dcf941c8972c2c6ecfd0___::_scalar_deleting_destructor_
 * Callees:
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de249b772af4dcf941c8972c2c6ecfd0___::_CTaskWrapper__lambda_de249b772af4dcf941c8972c2c6ecfd0___(
        __int64 a1)
{
  Concurrency::details::_RefCounter *v2; // rcx

  v2 = *(Concurrency::details::_RefCounter **)(a1 + 16);
  if ( v2 )
  {
    Concurrency::details::_RefCounter::_Destroy(v2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
}
