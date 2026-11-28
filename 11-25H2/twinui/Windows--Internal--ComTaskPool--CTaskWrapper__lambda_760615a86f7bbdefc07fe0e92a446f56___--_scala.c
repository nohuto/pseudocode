/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_760615a86f7bbdefc07fe0e92a446f56___::_scalar_deleting_destructor_ @ 0x18031A2C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_760615a86f7bbdefc07fe0e92a446f56___::_CTaskWrapper__lambda_760615a86f7bbdefc07fe0e92a446f56___ @ 0x180319BFC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_760615a86f7bbdefc07fe0e92a446f56___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_760615a86f7bbdefc07fe0e92a446f56___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_760615a86f7bbdefc07fe0e92a446f56___::_CTaskWrapper__lambda_760615a86f7bbdefc07fe0e92a446f56___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  return a1;
}
