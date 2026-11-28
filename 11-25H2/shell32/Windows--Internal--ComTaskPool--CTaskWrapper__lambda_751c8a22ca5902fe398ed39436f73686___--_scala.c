/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_751c8a22ca5902fe398ed39436f73686___::_scalar_deleting_destructor_ @ 0x18045C710
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_751c8a22ca5902fe398ed39436f73686___::_CTaskWrapper__lambda_751c8a22ca5902fe398ed39436f73686___ @ 0x18045BDF4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_751c8a22ca5902fe398ed39436f73686___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_751c8a22ca5902fe398ed39436f73686___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_751c8a22ca5902fe398ed39436f73686___::_CTaskWrapper__lambda_751c8a22ca5902fe398ed39436f73686___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x58);
  return a1;
}
