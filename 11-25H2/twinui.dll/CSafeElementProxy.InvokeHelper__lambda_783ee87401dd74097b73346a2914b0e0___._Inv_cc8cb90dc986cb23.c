/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___::_InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___::_scalar_deleting_destructor_
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___::_InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &off_180402690;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 24));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
