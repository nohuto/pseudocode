/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6525eca98aec09e36a55b59eb5fcff22___::_scalar_deleting_destructor_ @ 0x1802D9350
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6525eca98aec09e36a55b59eb5fcff22___::_CTaskWrapper__lambda_6525eca98aec09e36a55b59eb5fcff22___ @ 0x1802D7DD4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6525eca98aec09e36a55b59eb5fcff22___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6525eca98aec09e36a55b59eb5fcff22___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6525eca98aec09e36a55b59eb5fcff22___::_CTaskWrapper__lambda_6525eca98aec09e36a55b59eb5fcff22___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  return a1;
}
