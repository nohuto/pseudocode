/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___::_CTaskWrapper__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ea243d23dfd2dcc646152707aba9fcf___::_scalar_deleting_destructor_
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___::_CTaskWrapper__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((volatile signed __int32 **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
