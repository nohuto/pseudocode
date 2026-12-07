/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___::_CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___::_CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
