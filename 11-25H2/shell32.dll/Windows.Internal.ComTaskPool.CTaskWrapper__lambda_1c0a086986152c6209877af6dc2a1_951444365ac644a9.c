/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c0a086986152c6209877af6dc2a16c5___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c0a086986152c6209877af6dc2a16c5___::_CTaskWrapper__lambda_1c0a086986152c6209877af6dc2a16c5___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c0a086986152c6209877af6dc2a16c5___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c0a086986152c6209877af6dc2a16c5___::_CTaskWrapper__lambda_1c0a086986152c6209877af6dc2a16c5___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0xB8);
  }
  return a1;
}
