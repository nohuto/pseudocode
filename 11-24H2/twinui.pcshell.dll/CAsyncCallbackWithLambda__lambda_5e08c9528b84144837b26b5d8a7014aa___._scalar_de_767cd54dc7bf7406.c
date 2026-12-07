/*
 * XREFs of CAsyncCallbackWithLambda__lambda_5e08c9528b84144837b26b5d8a7014aa___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     CAsyncCallbackWithLambda__lambda_5e08c9528b84144837b26b5d8a7014aa___::_CAsyncCallbackWithLambda__lambda_5e08c9528b84144837b26b5d8a7014aa___
 */

void *__fastcall CAsyncCallbackWithLambda__lambda_5e08c9528b84144837b26b5d8a7014aa___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CAsyncCallbackWithLambda__lambda_5e08c9528b84144837b26b5d8a7014aa___::_CAsyncCallbackWithLambda__lambda_5e08c9528b84144837b26b5d8a7014aa___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x90);
  }
  return a1;
}
