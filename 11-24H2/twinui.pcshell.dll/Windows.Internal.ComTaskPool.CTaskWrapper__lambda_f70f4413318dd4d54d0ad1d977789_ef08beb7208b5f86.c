/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f70f4413318dd4d54d0ad1d9777893ef___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f70f4413318dd4d54d0ad1d9777893ef___::_CTaskWrapper__lambda_f70f4413318dd4d54d0ad1d9777893ef___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f70f4413318dd4d54d0ad1d9777893ef___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f70f4413318dd4d54d0ad1d9777893ef___::_CTaskWrapper__lambda_f70f4413318dd4d54d0ad1d9777893ef___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  }
  return a1;
}
