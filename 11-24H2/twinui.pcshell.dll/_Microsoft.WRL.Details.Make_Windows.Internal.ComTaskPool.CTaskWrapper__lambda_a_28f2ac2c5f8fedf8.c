/*
 * XREFs of _Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a633ee89d8cf9a236f931c9a8239c1eb_____lambda_a633ee89d8cf9a236f931c9a8239c1eb____::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     Microsoft::WRL::ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_834cf64a4bdafa551d352cf59772ad52__&___::_ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_834cf64a4bdafa551d352cf59772ad52__&___
 */

volatile signed __int32 *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a633ee89d8cf9a236f931c9a8239c1eb_____lambda_a633ee89d8cf9a236f931c9a8239c1eb____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  volatile signed __int32 *result; // rax

  result = (volatile signed __int32 *)(*(_DWORD *)(a2 + 32) & 1);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_834cf64a4bdafa551d352cf59772ad52______::_ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_834cf64a4bdafa551d352cf59772ad52______(*(volatile signed __int32 ***)(a2 + 64));
  }
  return result;
}
