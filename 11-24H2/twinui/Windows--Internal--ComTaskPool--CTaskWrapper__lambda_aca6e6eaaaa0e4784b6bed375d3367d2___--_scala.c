/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aca6e6eaaaa0e4784b6bed375d3367d2___::_scalar_deleting_destructor_ @ 0x180241AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aca6e6eaaaa0e4784b6bed375d3367d2___::_CTaskWrapper__lambda_aca6e6eaaaa0e4784b6bed375d3367d2___ @ 0x1802405B8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aca6e6eaaaa0e4784b6bed375d3367d2___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aca6e6eaaaa0e4784b6bed375d3367d2___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aca6e6eaaaa0e4784b6bed375d3367d2___::_CTaskWrapper__lambda_aca6e6eaaaa0e4784b6bed375d3367d2___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x40);
  return a1;
}
