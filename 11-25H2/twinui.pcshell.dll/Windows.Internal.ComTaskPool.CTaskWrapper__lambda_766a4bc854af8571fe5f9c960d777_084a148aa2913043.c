/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_766a4bc854af8571fe5f9c960d777522___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_88f04e5304a9d5367ba623d1283a7057___::_CTaskWrapper__lambda_88f04e5304a9d5367ba623d1283a7057___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_766a4bc854af8571fe5f9c960d777522___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_88f04e5304a9d5367ba623d1283a7057___::_CTaskWrapper__lambda_88f04e5304a9d5367ba623d1283a7057___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  }
  return a1;
}
