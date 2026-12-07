/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_374094020595449f119ac3ad801d117f___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     CSafeElementProxy::InvokeHelper__lambda_374094020595449f119ac3ad801d117f___::_InvokeHelper__lambda_374094020595449f119ac3ad801d117f___
 */

void *__fastcall CSafeElementProxy::InvokeHelper__lambda_374094020595449f119ac3ad801d117f___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_374094020595449f119ac3ad801d117f___::_InvokeHelper__lambda_374094020595449f119ac3ad801d117f___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  }
  return a1;
}
