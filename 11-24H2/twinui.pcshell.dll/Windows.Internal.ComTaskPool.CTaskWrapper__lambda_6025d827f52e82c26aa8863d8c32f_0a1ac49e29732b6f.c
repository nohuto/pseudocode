/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6025d827f52e82c26aa8863d8c32f3a7___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6025d827f52e82c26aa8863d8c32f3a7___::_CTaskWrapper__lambda_6025d827f52e82c26aa8863d8c32f3a7___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6025d827f52e82c26aa8863d8c32f3a7___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6025d827f52e82c26aa8863d8c32f3a7___::_CTaskWrapper__lambda_6025d827f52e82c26aa8863d8c32f3a7___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x170);
  }
  return a1;
}
