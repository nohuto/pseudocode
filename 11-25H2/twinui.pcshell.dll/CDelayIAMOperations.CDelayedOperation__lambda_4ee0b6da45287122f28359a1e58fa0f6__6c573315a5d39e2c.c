/*
 * XREFs of CDelayIAMOperations::CDelayedOperation__lambda_4ee0b6da45287122f28359a1e58fa0f6___::_CDelayedOperation__lambda_4ee0b6da45287122f28359a1e58fa0f6___
 * Callers:
 *     CDelayIAMOperations::CDelayedOperation__lambda_4ee0b6da45287122f28359a1e58fa0f6___::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void **__fastcall CDelayIAMOperations::CDelayedOperation__lambda_4ee0b6da45287122f28359a1e58fa0f6___::_CDelayedOperation__lambda_4ee0b6da45287122f28359a1e58fa0f6___(
        _QWORD *a1)
{
  void **result; // rax

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 2);
  result = &CDelayIAMOperations::COperation::`vftable';
  *a1 = &CDelayIAMOperations::COperation::`vftable';
  return result;
}
