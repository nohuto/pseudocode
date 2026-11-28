/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_715ed22b9b510a2264f503cf468573e2___::_scalar_deleting_destructor_ @ 0x180353580
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_715ed22b9b510a2264f503cf468573e2___::_CTaskWrapper__lambda_715ed22b9b510a2264f503cf468573e2___ @ 0x1803533AC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_715ed22b9b510a2264f503cf468573e2___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_715ed22b9b510a2264f503cf468573e2___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_715ed22b9b510a2264f503cf468573e2___::_CTaskWrapper__lambda_715ed22b9b510a2264f503cf468573e2___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x80);
  return a1;
}
