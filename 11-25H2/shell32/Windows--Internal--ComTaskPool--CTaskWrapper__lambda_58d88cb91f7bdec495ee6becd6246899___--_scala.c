/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_58d88cb91f7bdec495ee6becd6246899___::_scalar_deleting_destructor_ @ 0x1802DC5C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_58d88cb91f7bdec495ee6becd6246899___::_CTaskWrapper__lambda_58d88cb91f7bdec495ee6becd6246899___ @ 0x1802DA7F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_58d88cb91f7bdec495ee6becd6246899___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_58d88cb91f7bdec495ee6becd6246899___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_58d88cb91f7bdec495ee6becd6246899___::_CTaskWrapper__lambda_58d88cb91f7bdec495ee6becd6246899___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  return a1;
}
