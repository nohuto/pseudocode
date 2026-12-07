/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3bd4d93c7b3b00f554ebe41f8a6d19ac___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3bd4d93c7b3b00f554ebe41f8a6d19ac___::_CTaskWrapper__lambda_3bd4d93c7b3b00f554ebe41f8a6d19ac___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3bd4d93c7b3b00f554ebe41f8a6d19ac___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3bd4d93c7b3b00f554ebe41f8a6d19ac___::_CTaskWrapper__lambda_3bd4d93c7b3b00f554ebe41f8a6d19ac___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x168);
  }
  return a1;
}
