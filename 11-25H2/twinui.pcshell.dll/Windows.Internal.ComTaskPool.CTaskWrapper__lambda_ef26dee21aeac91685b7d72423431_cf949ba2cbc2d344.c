/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef26dee21aeac91685b7d7242343189e___::_CTaskWrapper__lambda_ef26dee21aeac91685b7d7242343189e___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7cbe6e2ff7edb54ea653482a2b025563___::_scalar_deleting_destructor_
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a34c8618806693e8e74fc06704696ec1___::_scalar_deleting_destructor_
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef26dee21aeac91685b7d7242343189e___::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@VBroadcastDVRComponent@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef26dee21aeac91685b7d7242343189e___::_CTaskWrapper__lambda_ef26dee21aeac91685b7d7242343189e___(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<BroadcastDVRComponent>::InternalRelease((void **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
