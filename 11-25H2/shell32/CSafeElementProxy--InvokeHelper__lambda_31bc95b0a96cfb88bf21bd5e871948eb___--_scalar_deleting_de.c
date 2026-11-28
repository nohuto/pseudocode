/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___::_scalar_deleting_destructor_ @ 0x1804A5960
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     CSafeElementProxy::InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___::_InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___ @ 0x1804A4C78 (CSafeElementProxy--InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___--_InvokeHelper__lamb.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___::_InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x88);
  return a1;
}
