/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8dedaa76206b68c5c54fef088374459___::_CTaskWrapper__lambda_e8dedaa76206b68c5c54fef088374459___ @ 0x18035D9F8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8dedaa76206b68c5c54fef088374459___::_scalar_deleting_destructor_ @ 0x18035DB60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e8dedaa76206b68c5c54fef088374459___--_scala.c)
 * Callees:
 *     _lambda_e8dedaa76206b68c5c54fef088374459_::__lambda_e8dedaa76206b68c5c54fef088374459_ @ 0x18035D94C (_lambda_e8dedaa76206b68c5c54fef088374459_--__lambda_e8dedaa76206b68c5c54fef088374459_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8dedaa76206b68c5c54fef088374459___::_CTaskWrapper__lambda_e8dedaa76206b68c5c54fef088374459___(
        __int64 a1)
{
  __int64 result; // rax

  result = lambda_e8dedaa76206b68c5c54fef088374459_::__lambda_e8dedaa76206b68c5c54fef088374459_(a1 + 16);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
