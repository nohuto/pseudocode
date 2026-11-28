/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___::_InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___ @ 0x1802E2DA0
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___::_scalar_deleting_destructor_ @ 0x1802E2F70 (CSafeElementProxy--InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___--_scalar_deleting_de.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18025819C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___::_InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &off_1803F93E8;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 16));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
