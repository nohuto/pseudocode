/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___::_InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___ @ 0x1803892FC
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___::_scalar_deleting_destructor_ @ 0x180389460 (CSafeElementProxy--InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___--_scalar_deleting_de.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18025819C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___::_InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &off_180402668;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 24));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
