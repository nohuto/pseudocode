/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c37ce9f170d4da3b3f9d499a18af5893___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c37ce9f170d4da3b3f9d499a18af5893___::_CTaskWrapper__lambda_c37ce9f170d4da3b3f9d499a18af5893___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c37ce9f170d4da3b3f9d499a18af5893___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c37ce9f170d4da3b3f9d499a18af5893___::_CTaskWrapper__lambda_c37ce9f170d4da3b3f9d499a18af5893___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x28);
  }
  return a1;
}
