/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ed661cab4c0748bde0f8672b00db087b___::_CTaskWrapper__lambda_ed661cab4c0748bde0f8672b00db087b___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ed661cab4c0748bde0f8672b00db087b___::_scalar_deleting_destructor_
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ed661cab4c0748bde0f8672b00db087b___::_CTaskWrapper__lambda_ed661cab4c0748bde0f8672b00db087b___(
        __int64 a1)
{
  __int64 *v2; // rcx
  __int64 result; // rax

  v2 = (__int64 *)(a1 + 24);
  if ( *v2 )
  {
    result = winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
