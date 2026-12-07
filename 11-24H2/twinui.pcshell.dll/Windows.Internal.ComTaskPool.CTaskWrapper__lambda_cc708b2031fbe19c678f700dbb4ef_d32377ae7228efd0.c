/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc708b2031fbe19c678f700dbb4ef07b___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc708b2031fbe19c678f700dbb4ef07b___::_CTaskWrapper__lambda_cc708b2031fbe19c678f700dbb4ef07b___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc708b2031fbe19c678f700dbb4ef07b___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc708b2031fbe19c678f700dbb4ef07b___::_CTaskWrapper__lambda_cc708b2031fbe19c678f700dbb4ef07b___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x198);
  }
  return a1;
}
