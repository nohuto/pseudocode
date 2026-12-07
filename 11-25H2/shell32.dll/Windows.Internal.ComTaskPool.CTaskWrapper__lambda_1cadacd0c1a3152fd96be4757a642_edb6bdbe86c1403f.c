/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1cadacd0c1a3152fd96be4757a642f32___::_CTaskWrapper__lambda_1cadacd0c1a3152fd96be4757a642f32___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1cadacd0c1a3152fd96be4757a642f32___::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1cadacd0c1a3152fd96be4757a642f32___::_CTaskWrapper__lambda_1cadacd0c1a3152fd96be4757a642f32___(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
