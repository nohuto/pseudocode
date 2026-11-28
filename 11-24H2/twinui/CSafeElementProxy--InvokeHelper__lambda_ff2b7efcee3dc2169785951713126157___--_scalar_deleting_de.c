/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_ff2b7efcee3dc2169785951713126157___::_scalar_deleting_destructor_ @ 0x18030AB50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     CSafeElementProxy::InvokeHelper__lambda_ff2b7efcee3dc2169785951713126157___::_InvokeHelper__lambda_ff2b7efcee3dc2169785951713126157___ @ 0x18030A730 (CSafeElementProxy--InvokeHelper__lambda_ff2b7efcee3dc2169785951713126157___--_InvokeHelper__lamb.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper__lambda_ff2b7efcee3dc2169785951713126157___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_ff2b7efcee3dc2169785951713126157___::_InvokeHelper__lambda_ff2b7efcee3dc2169785951713126157___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  return a1;
}
