/*
 * XREFs of Microsoft::WRL::ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_834cf64a4bdafa551d352cf59772ad52__&___::_ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_834cf64a4bdafa551d352cf59772ad52__&___
 * Callers:
 *     _Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_834cf64a4bdafa551d352cf59772ad52__&___lambda_834cf64a4bdafa551d352cf59772ad52__&__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a633ee89d8cf9a236f931c9a8239c1eb_____lambda_a633ee89d8cf9a236f931c9a8239c1eb____::_1_::dtor$0
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 */

volatile signed __int32 *__fastcall Microsoft::WRL::ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_834cf64a4bdafa551d352cf59772ad52______::_ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_834cf64a4bdafa551d352cf59772ad52______(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int32 *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(result);
  }
  return result;
}
