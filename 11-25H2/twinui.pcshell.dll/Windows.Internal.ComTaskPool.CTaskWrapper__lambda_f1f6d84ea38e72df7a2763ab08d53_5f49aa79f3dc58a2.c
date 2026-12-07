/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f1f6d84ea38e72df7a2763ab08d53b20___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f4d9993127ecb2bfa960e43a66893c59___::_CTaskWrapper__lambda_f4d9993127ecb2bfa960e43a66893c59___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f1f6d84ea38e72df7a2763ab08d53b20___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f4d9993127ecb2bfa960e43a66893c59___::_CTaskWrapper__lambda_f4d9993127ecb2bfa960e43a66893c59___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  }
  return a1;
}
