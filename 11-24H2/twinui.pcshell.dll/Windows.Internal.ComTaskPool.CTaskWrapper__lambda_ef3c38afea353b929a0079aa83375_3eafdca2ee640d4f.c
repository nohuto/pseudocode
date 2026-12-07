/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef3c38afea353b929a0079aa83375534___::_CTaskWrapper__lambda_ef3c38afea353b929a0079aa83375534___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef3c38afea353b929a0079aa83375534___::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef3c38afea353b929a0079aa83375534___::_CTaskWrapper__lambda_ef3c38afea353b929a0079aa83375534___(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((volatile int **)(a1 + 32));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
