/*
 * XREFs of CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___::_CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ
 *     _lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92_::__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92_
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___::_CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___(
        __int64 a1)
{
  volatile int *v2; // rdx

  lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92_::__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92_((__int64 *)(a1 + 48));
  *(_DWORD *)(a1 + 44) = -1073741823;
  return Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)(a1 + 32), v2);
}
