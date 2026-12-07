/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cb7dc9aacdd84c31e99625f95c4eec33___::_CTaskWrapper__lambda_cb7dc9aacdd84c31e99625f95c4eec33___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cb7dc9aacdd84c31e99625f95c4eec33___::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@VBroadcastDVRComponent@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cb7dc9aacdd84c31e99625f95c4eec33___::_CTaskWrapper__lambda_cb7dc9aacdd84c31e99625f95c4eec33___(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<BroadcastDVRComponent>::InternalRelease((void **)(a1 + 24));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
