/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_39dab218442facafdc832f69bfd8c780___::_InvokeHelper__lambda_39dab218442facafdc832f69bfd8c780___ @ 0x1804A4CB4
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_39dab218442facafdc832f69bfd8c780___::_scalar_deleting_destructor_ @ 0x1804A59A0 (CSafeElementProxy--InvokeHelper__lambda_39dab218442facafdc832f69bfd8c780___--_scalar_deleting_de.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1804A8A30 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_39dab218442facafdc832f69bfd8c780___::_InvokeHelper__lambda_39dab218442facafdc832f69bfd8c780___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &off_180647B08;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 32));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
