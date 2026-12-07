/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c61187db44a3aa947bda215391e12fc7___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c61187db44a3aa947bda215391e12fc7___::_CTaskWrapper__lambda_c61187db44a3aa947bda215391e12fc7___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c61187db44a3aa947bda215391e12fc7___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c61187db44a3aa947bda215391e12fc7___::_CTaskWrapper__lambda_c61187db44a3aa947bda215391e12fc7___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  }
  return a1;
}
