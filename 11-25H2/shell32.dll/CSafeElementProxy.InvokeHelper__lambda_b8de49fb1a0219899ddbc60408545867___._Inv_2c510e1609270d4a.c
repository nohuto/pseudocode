/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_b8de49fb1a0219899ddbc60408545867___::_InvokeHelper__lambda_b8de49fb1a0219899ddbc60408545867___
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_b8de49fb1a0219899ddbc60408545867___::_scalar_deleting_destructor_
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_b8de49fb1a0219899ddbc60408545867___::_InvokeHelper__lambda_b8de49fb1a0219899ddbc60408545867___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &off_180647B18;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 24));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
