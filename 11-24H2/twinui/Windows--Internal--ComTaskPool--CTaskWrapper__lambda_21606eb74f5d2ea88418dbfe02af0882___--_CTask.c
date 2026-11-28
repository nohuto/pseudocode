/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882___::_CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882___ @ 0x180266030
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882___::_scalar_deleting_destructor_ @ 0x180266F90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882___--_scala.c)
 * Callees:
 *     _lambda_21606eb74f5d2ea88418dbfe02af0882_::__lambda_21606eb74f5d2ea88418dbfe02af0882_ @ 0x180265EB4 (_lambda_21606eb74f5d2ea88418dbfe02af0882_--__lambda_21606eb74f5d2ea88418dbfe02af0882_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882___::_CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882___(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = lambda_21606eb74f5d2ea88418dbfe02af0882_::__lambda_21606eb74f5d2ea88418dbfe02af0882_(
             (__int64 *)(a1 + 16),
             a2);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
