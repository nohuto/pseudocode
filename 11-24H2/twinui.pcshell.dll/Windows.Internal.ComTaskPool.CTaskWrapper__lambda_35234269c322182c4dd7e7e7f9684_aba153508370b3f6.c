/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_35234269c322182c4dd7e7e7f9684bdb___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_35234269c322182c4dd7e7e7f9684bdb___::_CTaskWrapper__lambda_35234269c322182c4dd7e7e7f9684bdb___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_35234269c322182c4dd7e7e7f9684bdb___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_35234269c322182c4dd7e7e7f9684bdb___::_CTaskWrapper__lambda_35234269c322182c4dd7e7e7f9684bdb___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x190);
  }
  return a1;
}
