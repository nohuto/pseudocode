/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fb5b1e4de9eb955c56debf88d48f37ba___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4___::_CTaskWrapper__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fb5b1e4de9eb955c56debf88d48f37ba___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4___::_CTaskWrapper__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x40);
  }
  return a1;
}
