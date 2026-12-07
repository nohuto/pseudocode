/*
 * XREFs of CAsyncCallbackWithLambda__lambda_68ce8a7621c43a49b891d5d2038b6de8___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     CAsyncCallbackWithLambda__lambda_aeb5fc00fbdfaed0a130e54302cfe712___::_CAsyncCallbackWithLambda__lambda_aeb5fc00fbdfaed0a130e54302cfe712___
 */

void *__fastcall CAsyncCallbackWithLambda__lambda_68ce8a7621c43a49b891d5d2038b6de8___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CAsyncCallbackWithLambda__lambda_aeb5fc00fbdfaed0a130e54302cfe712___::_CAsyncCallbackWithLambda__lambda_aeb5fc00fbdfaed0a130e54302cfe712___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x40);
  }
  return a1;
}
