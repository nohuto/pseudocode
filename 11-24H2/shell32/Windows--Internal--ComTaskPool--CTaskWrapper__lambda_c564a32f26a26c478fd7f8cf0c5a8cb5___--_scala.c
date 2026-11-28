/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5___::_scalar_deleting_destructor_ @ 0x180221AE0
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5___::_CTaskWrapper__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5___ @ 0x180221B1C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5___--_CTask.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5___::_CTaskWrapper__lambda_c564a32f26a26c478fd7f8cf0c5a8cb5___();
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  return a1;
}
