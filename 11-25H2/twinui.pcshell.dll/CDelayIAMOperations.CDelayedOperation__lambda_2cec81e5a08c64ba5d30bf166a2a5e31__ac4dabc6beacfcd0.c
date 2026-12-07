/*
 * XREFs of CDelayIAMOperations::CDelayedOperation__lambda_2cec81e5a08c64ba5d30bf166a2a5e31___::_CDelayedOperation__lambda_2cec81e5a08c64ba5d30bf166a2a5e31___
 * Callers:
 *     CDelayIAMOperations::CDelayedOperation__lambda_2cec81e5a08c64ba5d30bf166a2a5e31___::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void **__fastcall CDelayIAMOperations::CDelayedOperation__lambda_2cec81e5a08c64ba5d30bf166a2a5e31___::_CDelayedOperation__lambda_2cec81e5a08c64ba5d30bf166a2a5e31___(
        _QWORD *a1)
{
  void **result; // rax

  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a1 + 5);
  result = &CDelayIAMOperations::COperation::`vftable';
  *a1 = &CDelayIAMOperations::COperation::`vftable';
  return result;
}
