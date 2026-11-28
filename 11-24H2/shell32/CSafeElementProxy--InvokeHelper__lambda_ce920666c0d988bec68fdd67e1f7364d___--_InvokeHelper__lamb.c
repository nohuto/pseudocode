/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___::_InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___ @ 0x18049946C
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___::_scalar_deleting_destructor_ @ 0x18049A160 (CSafeElementProxy--InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___--_scalar_deleting_de.c)
 * Callees:
 *     _lambda_ce920666c0d988bec68fdd67e1f7364d_::__lambda_ce920666c0d988bec68fdd67e1f7364d_ @ 0x180499354 (_lambda_ce920666c0d988bec68fdd67e1f7364d_--__lambda_ce920666c0d988bec68fdd67e1f7364d_.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18049D330 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___::_InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &off_180631418;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 120));
  lambda_ce920666c0d988bec68fdd67e1f7364d_::__lambda_ce920666c0d988bec68fdd67e1f7364d_(a1 + 8);
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
