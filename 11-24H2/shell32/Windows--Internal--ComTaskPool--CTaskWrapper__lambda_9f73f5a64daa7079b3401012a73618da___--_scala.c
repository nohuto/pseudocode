/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9f73f5a64daa7079b3401012a73618da___::_scalar_deleting_destructor_ @ 0x18030E040
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9f73f5a64daa7079b3401012a73618da___::_CTaskWrapper__lambda_9f73f5a64daa7079b3401012a73618da___ @ 0x18030DE3C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9f73f5a64daa7079b3401012a73618da___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9f73f5a64daa7079b3401012a73618da___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9f73f5a64daa7079b3401012a73618da___::_CTaskWrapper__lambda_9f73f5a64daa7079b3401012a73618da___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x38);
  return a1;
}
