/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_83dc6366a20d9229952004eea2bdcbca___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_83dc6366a20d9229952004eea2bdcbca___::_CTaskWrapper__lambda_83dc6366a20d9229952004eea2bdcbca___
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_83dc6366a20d9229952004eea2bdcbca___::_scalar_deleting_destructor_(
        __int64 a1,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_83dc6366a20d9229952004eea2bdcbca___::_CTaskWrapper__lambda_83dc6366a20d9229952004eea2bdcbca___(
    a1,
    a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
