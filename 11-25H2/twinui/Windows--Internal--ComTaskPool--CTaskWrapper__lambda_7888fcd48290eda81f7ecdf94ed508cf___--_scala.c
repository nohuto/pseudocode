/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7888fcd48290eda81f7ecdf94ed508cf___::_scalar_deleting_destructor_ @ 0x1802045C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7888fcd48290eda81f7ecdf94ed508cf___::_CTaskWrapper__lambda_7888fcd48290eda81f7ecdf94ed508cf___ @ 0x1802032C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7888fcd48290eda81f7ecdf94ed508cf___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7888fcd48290eda81f7ecdf94ed508cf___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7888fcd48290eda81f7ecdf94ed508cf___::_CTaskWrapper__lambda_7888fcd48290eda81f7ecdf94ed508cf___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x560);
  return a1;
}
