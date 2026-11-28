/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_374094020595449f119ac3ad801d117f___::_InvokeHelper__lambda_374094020595449f119ac3ad801d117f___ @ 0x18030A6FC
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_374094020595449f119ac3ad801d117f___::_scalar_deleting_destructor_ @ 0x18030AB10 (CSafeElementProxy--InvokeHelper__lambda_374094020595449f119ac3ad801d117f___--_scalar_deleting_de.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18025819C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_374094020595449f119ac3ad801d117f___::_InvokeHelper__lambda_374094020595449f119ac3ad801d117f___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &off_1803FCEF8;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 16));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
