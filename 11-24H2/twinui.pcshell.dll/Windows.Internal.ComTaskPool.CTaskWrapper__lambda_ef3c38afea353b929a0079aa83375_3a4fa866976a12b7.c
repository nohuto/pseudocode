/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef3c38afea353b929a0079aa83375534___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef3c38afea353b929a0079aa83375534___::_CTaskWrapper__lambda_ef3c38afea353b929a0079aa83375534___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef3c38afea353b929a0079aa83375534___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef3c38afea353b929a0079aa83375534___::_CTaskWrapper__lambda_ef3c38afea353b929a0079aa83375534___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x28);
  }
  return a1;
}
