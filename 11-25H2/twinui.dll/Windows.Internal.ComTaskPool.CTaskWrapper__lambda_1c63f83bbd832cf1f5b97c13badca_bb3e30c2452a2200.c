/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c63f83bbd832cf1f5b97c13badca507___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c63f83bbd832cf1f5b97c13badca507___::_CTaskWrapper__lambda_1c63f83bbd832cf1f5b97c13badca507___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c63f83bbd832cf1f5b97c13badca507___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c63f83bbd832cf1f5b97c13badca507___::_CTaskWrapper__lambda_1c63f83bbd832cf1f5b97c13badca507___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x560);
  }
  return a1;
}
