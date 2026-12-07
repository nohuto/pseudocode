/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_72672b0575d841ff3b0f7413fc95c446___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_72672b0575d841ff3b0f7413fc95c446___::_CTaskWrapper__lambda_72672b0575d841ff3b0f7413fc95c446___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_72672b0575d841ff3b0f7413fc95c446___::_scalar_deleting_destructor_(
        void *a1,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_72672b0575d841ff3b0f7413fc95c446___::_CTaskWrapper__lambda_72672b0575d841ff3b0f7413fc95c446___(
    (__int64)a1,
    a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x38);
  }
  return a1;
}
