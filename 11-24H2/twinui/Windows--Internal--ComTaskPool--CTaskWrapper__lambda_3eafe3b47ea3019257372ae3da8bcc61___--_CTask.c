/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3eafe3b47ea3019257372ae3da8bcc61___::_CTaskWrapper__lambda_3eafe3b47ea3019257372ae3da8bcc61___ @ 0x1802D7668
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_700e0d94c227f22f93875e7026d8ff2a___::_scalar_deleting_destructor_ @ 0x1802D77E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_700e0d94c227f22f93875e7026d8ff2a___--_scala.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3eafe3b47ea3019257372ae3da8bcc61___::_scalar_deleting_destructor_ @ 0x180310330 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3eafe3b47ea3019257372ae3da8bcc61___--_scala.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3eafe3b47ea3019257372ae3da8bcc61___::_CTaskWrapper__lambda_3eafe3b47ea3019257372ae3da8bcc61___(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
