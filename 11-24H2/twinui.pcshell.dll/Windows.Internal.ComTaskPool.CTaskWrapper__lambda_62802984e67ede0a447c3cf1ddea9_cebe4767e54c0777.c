/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_62802984e67ede0a447c3cf1ddea9e39___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_62802984e67ede0a447c3cf1ddea9e39___::_CTaskWrapper__lambda_62802984e67ede0a447c3cf1ddea9e39___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_62802984e67ede0a447c3cf1ddea9e39___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_62802984e67ede0a447c3cf1ddea9e39___::_CTaskWrapper__lambda_62802984e67ede0a447c3cf1ddea9e39___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  }
  return a1;
}
