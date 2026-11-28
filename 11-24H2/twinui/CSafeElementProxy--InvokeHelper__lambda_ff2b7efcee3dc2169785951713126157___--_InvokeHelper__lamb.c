/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_ff2b7efcee3dc2169785951713126157___::_InvokeHelper__lambda_ff2b7efcee3dc2169785951713126157___ @ 0x18030A730
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_ff2b7efcee3dc2169785951713126157___::_scalar_deleting_destructor_ @ 0x18030AB50 (CSafeElementProxy--InvokeHelper__lambda_ff2b7efcee3dc2169785951713126157___--_scalar_deleting_de.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18025819C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_ff2b7efcee3dc2169785951713126157___::_InvokeHelper__lambda_ff2b7efcee3dc2169785951713126157___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &off_1803FCF38;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 16));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
