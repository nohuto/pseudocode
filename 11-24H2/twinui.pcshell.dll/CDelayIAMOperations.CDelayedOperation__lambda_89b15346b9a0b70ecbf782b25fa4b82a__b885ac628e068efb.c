/*
 * XREFs of CDelayIAMOperations::CDelayedOperation__lambda_89b15346b9a0b70ecbf782b25fa4b82a___::_CDelayedOperation__lambda_89b15346b9a0b70ecbf782b25fa4b82a___
 * Callers:
 *     CDelayIAMOperations::CDelayedOperation__lambda_89b15346b9a0b70ecbf782b25fa4b82a___::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void **__fastcall CDelayIAMOperations::CDelayedOperation__lambda_89b15346b9a0b70ecbf782b25fa4b82a___::_CDelayedOperation__lambda_89b15346b9a0b70ecbf782b25fa4b82a___(
        _QWORD *a1)
{
  void **result; // rax

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 2);
  result = &CDelayIAMOperations::COperation::`vftable';
  *a1 = &CDelayIAMOperations::COperation::`vftable';
  return result;
}
