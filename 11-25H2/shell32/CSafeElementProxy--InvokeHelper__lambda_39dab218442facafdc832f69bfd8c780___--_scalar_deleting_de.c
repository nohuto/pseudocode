/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_39dab218442facafdc832f69bfd8c780___::_scalar_deleting_destructor_ @ 0x1804A59A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     CSafeElementProxy::InvokeHelper__lambda_39dab218442facafdc832f69bfd8c780___::_InvokeHelper__lambda_39dab218442facafdc832f69bfd8c780___ @ 0x1804A4CB4 (CSafeElementProxy--InvokeHelper__lambda_39dab218442facafdc832f69bfd8c780___--_InvokeHelper__lamb.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper__lambda_39dab218442facafdc832f69bfd8c780___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_39dab218442facafdc832f69bfd8c780___::_InvokeHelper__lambda_39dab218442facafdc832f69bfd8c780___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  return a1;
}
