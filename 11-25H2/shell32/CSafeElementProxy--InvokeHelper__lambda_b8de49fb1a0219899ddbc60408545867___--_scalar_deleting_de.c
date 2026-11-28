/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_b8de49fb1a0219899ddbc60408545867___::_scalar_deleting_destructor_ @ 0x1804A59E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     CSafeElementProxy::InvokeHelper__lambda_b8de49fb1a0219899ddbc60408545867___::_InvokeHelper__lambda_b8de49fb1a0219899ddbc60408545867___ @ 0x1804A4CE8 (CSafeElementProxy--InvokeHelper__lambda_b8de49fb1a0219899ddbc60408545867___--_InvokeHelper__lamb.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper__lambda_b8de49fb1a0219899ddbc60408545867___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_b8de49fb1a0219899ddbc60408545867___::_InvokeHelper__lambda_b8de49fb1a0219899ddbc60408545867___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x28);
  return a1;
}
