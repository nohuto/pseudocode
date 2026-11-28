/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___::_CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___ @ 0x1800F8808
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___::_scalar_deleting_destructor_ @ 0x1800F87D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___--_scala.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___::_CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
