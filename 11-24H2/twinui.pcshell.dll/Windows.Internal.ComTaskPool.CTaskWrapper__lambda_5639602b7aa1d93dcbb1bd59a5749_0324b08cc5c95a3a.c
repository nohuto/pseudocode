/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5639602b7aa1d93dcbb1bd59a57494d8___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5639602b7aa1d93dcbb1bd59a57494d8___::_CTaskWrapper__lambda_5639602b7aa1d93dcbb1bd59a57494d8___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5639602b7aa1d93dcbb1bd59a57494d8___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5639602b7aa1d93dcbb1bd59a57494d8___::_CTaskWrapper__lambda_5639602b7aa1d93dcbb1bd59a57494d8___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x180);
  }
  return a1;
}
