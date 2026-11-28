/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___::_InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___ @ 0x1804A4C78
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___::_scalar_deleting_destructor_ @ 0x1804A5960 (CSafeElementProxy--InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___--_scalar_deleting_de.c)
 * Callees:
 *     _lambda_31bc95b0a96cfb88bf21bd5e871948eb_::__lambda_31bc95b0a96cfb88bf21bd5e871948eb_ @ 0x1804A4B94 (_lambda_31bc95b0a96cfb88bf21bd5e871948eb_--__lambda_31bc95b0a96cfb88bf21bd5e871948eb_.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1804A8A30 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___::_InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &off_180647AF8;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 120));
  lambda_31bc95b0a96cfb88bf21bd5e871948eb_::__lambda_31bc95b0a96cfb88bf21bd5e871948eb_(a1 + 8);
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
